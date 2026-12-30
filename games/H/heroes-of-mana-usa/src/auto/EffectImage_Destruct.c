#include "m2c.h"

s32 CmpFile_Destruct(s32);
s32 ArchiveRes_DestructBase(s32);

s32 EffectImage_Destruct(s32 self) {
    CmpFile_Destruct(self + 0x10);
    ArchiveRes_DestructBase(self);
    return self;
}
