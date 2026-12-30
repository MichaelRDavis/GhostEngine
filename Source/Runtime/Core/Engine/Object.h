#pragma once

#ifdef GE_EXPORT_CORE
	#define CORE_API __declspec(dllexport)
#else
	#define CORE_API __declspec(dllimport)
#endif

class CORE_API CObject
{
public:
	CObject();
	virtual ~CObject();
};