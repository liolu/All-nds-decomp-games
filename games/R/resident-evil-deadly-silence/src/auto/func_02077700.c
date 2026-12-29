/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03[0x3];
    u16 unk_06;
} Obj;

M2C_UNK func_021007e8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern u8 data_0213ad84;

void func_02077700(Obj *arg0) {
    if (data_0213ad84 == 0) {
        arg0->unk_06 = (u16) (arg0->unk_06 - 1);
        if (arg0->unk_06 == 0) {
            func_021007e8(0x04000050, 4, 8, 0x10, 0);
            *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0xC00;
            arg0->unk_02        = 2;
        }
    }
}
