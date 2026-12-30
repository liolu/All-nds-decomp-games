#include "m2c.h"

s32 CmpFile_Construct(s32);
s32 ArchiveRes_Construct();
extern M2C_UNK gEffectImageVtable;

s32 **EffectImage_Construct(s32 **self) {
    ArchiveRes_Construct();
    *self = &gEffectImageVtable;
    CmpFile_Construct((u8 *) self + 0x10);
    return self;
}
