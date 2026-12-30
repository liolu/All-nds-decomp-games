#include "m2c.h"

s32 MSL_OperatorDelete(s32 **);
s32 CmpFile_Release(s32 **, s32);
extern M2C_UNK gCmpFileVtable;

s32 **CmpFile_DeleteDtor(s32 **self) {
    *self = &gCmpFileVtable;
    CmpFile_Release(self, 1);
    MSL_OperatorDelete(self);
    return self;
}
