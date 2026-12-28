#pragma once

#include "CoreHeader.h"

class CORE_API CObject
{
public:
	CObject();
	virtual ~CObject();

	virtual void Initialize();
};