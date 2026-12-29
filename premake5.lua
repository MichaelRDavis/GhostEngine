workspace "GhostEngine"
    configurations 
    {
        "Debug",
        "Development",
        "Shipping",
    }

    platforms
    { 
        "x64"
    }

    startproject "Sandbox"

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

    filter { "platforms:x64" }
        system "Windows"
        architecture "x86_64"

    group "Engine"
        project "Core"
        project "Sandbox"

project "Sandbox"
    location "Source/Runtime/Sandbox"
    kind "ConsoleApp"
    language "C++"
    cppdialect "C++20"
    targetdir "Binaries"
    objdir "Intermediates"

    files 
    {
        "Source/Runtime/Sandbox/**.h",
        "Source/Runtime/Sandbox/**.cpp"
    }

    includedirs
    {
        "Source/Runtime/Sandbox",
        "Source/Runtime/Core",
        "Source/ThirdParty/SDL3-3.4.22/include",
        "C:/VulkanSDK/1.4.357.0/Include"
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
        "Source/ThirdParty/SDL3-3.4.22/include",
        "C:/VulkanSDK/1.4.357.0/Include"
    }

    libdirs
    {
        "Binaries",
        "Source/ThirdParty/SDL3-3.4.22/lib/x64",
        "C:/VulkanSDK/1.4.357.0/Lib"
    }

    links
    {
         "SDL3",
         "volk"
    }