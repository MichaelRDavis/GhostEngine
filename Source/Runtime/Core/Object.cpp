#include "Object.h"

CObject::CObject()
{
	printf("Object Constructed\n");
}

CObject::~CObject()
{
	printf("Object Destructed\n");
}

void CObject::Initialize()
{
	printf("Object Initialized\n");
}
