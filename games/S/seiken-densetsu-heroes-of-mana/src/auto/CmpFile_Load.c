#include "m2c.h"

extern u8 data_ov004_020ca744[];
extern u8 data_ov004_020ca74c[];
void CmpFile_Release(s32, s32);
void BlockFile_Construct(void *);
s32 BlockFile_Open(void *, s32);
s32 BlockFile_CheckMagic(void *, void *);
s32 BlockFile_FindSection(void *, void *);
s32 CmpFile_Decompress(s32, s32);
void BlockFile_Destruct(void *);

s32 CmpFile_Load(s32 a, s32 b) {
    u8 sp[8];
    CmpFile_Release(a, 1);
    BlockFile_Construct(sp);
    if (BlockFile_Open(sp, b) != 1 || BlockFile_CheckMagic(sp, data_ov004_020ca744) != 1) {
        BlockFile_Destruct(sp);
        return 0;
    }
    if (CmpFile_Decompress(a, BlockFile_FindSection(sp, data_ov004_020ca74c)) == 1) {
        BlockFile_Destruct(sp);
        return 1;
    }
    BlockFile_Destruct(sp);
    return 0;
}
