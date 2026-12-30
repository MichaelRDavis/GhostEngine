workspace "GhostEngine"
    configurations 
    {
        "Debug",
        "Development",
        "Shipping",
    }

    platforms
    { 
        "x64",
    }

    startproject "Sandbox"

    filter { "platforms:x64" }
        system "windows"
        architecture "x86_64"

    filter { "configurations:Debug" }
        symbols "On"
        defines "GE_BUILD_DEBUG"
    filter { "configurations:Development" }
        optimize "On"
        symbols "On"
        defines "GE_BUILD_DEVELOPMENT"
    filter { "configurations:Shipping" }
        optimize "On"
        defines "GE_BUILD_SHIPPING"

    group "Engine"
        project "Core"
    group "Editor"
        project "Sandbox"

project "Sandbox"
    location "Source/Editor/Sandbox"
    language "C++"
    cppdialect "C++20"
    targetdir "Binaries"
    objdir "Intermediates"

    filter { "platforms:x64" }
        kind "WindowedApp"

    files 
    {
        "Source/Editor/Sandbox/**.h",
        "Source/Editor/Sandbox/**.cpp"
    }

    includedirs
    {
        "Source/Editor/Sandbox",
        "Source/Runtime/Core",
    }

    libdirs
    {
        "Binaries"
    }

    links
    {
        "Core"
    }

project "Core"
    location "Source/Runtime/Core"
    kind "SharedLib"
    language "C++"
    cppdialect "C++20"
    targetdir "Binaries"
    objdir "Intermediates"

    defines
    {
        "GE_EXPORT_CORE"
    }

    files 
    {
        "Source/Runtime/Core/**.h",
        "Source/Runtime/Core/**.cpp"
    }

    includedirs
    {
        "Source/Runtime/Core",
    }

    libdirs
    {
        "Binaries",
    }