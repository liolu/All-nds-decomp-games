#include "m2c.h"

s32 BlockFile_Reset();
extern M2C_UNK gBlockFileVtable;

s32 **BlockFile_Construct(s32 **self) {
    *self = &gBlockFileVtable;
    BlockFile_Reset();
    return self;
}
