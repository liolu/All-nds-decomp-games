#include "m2c.h"

s32 ObjData_Reset();
extern M2C_UNK gObjDataVtable;

s32 **ObjData_Construct(s32 **self) {
    *self = &gObjDataVtable;
    ObjData_Reset();
    return self;
}
