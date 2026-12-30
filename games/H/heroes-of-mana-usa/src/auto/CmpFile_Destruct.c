#include "m2c.h"

s32 CmpFile_Release(s32 **, s32);
extern M2C_UNK gCmpFileVtable;

s32 **CmpFile_Destruct(s32 **self) {
    *self = &gCmpFileVtable;
    CmpFile_Release(self, 1);
    return self;
}
