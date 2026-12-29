/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x2];
    s16 unk_0e;
    u8 unk_10[0x2];
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0xce];
    u8 unk_e4;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020b8310(u8);                          /* extern */
s32 _s32_div_f(s16, M2C_UNK);                    /* extern */

void func_020128cc(Unk2 *arg0, Unk1 *arg1) {
    u32 temp_r0_2;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_0213ad2c)->unk_08;
    if ((u32) temp_r0 > 5U) {
        temp_r0_2 = temp_r0 - 6;
        switch (temp_r0_2) {
            default:
                break;
            case 0:
            case 1:
                arg1->unk_08 = (s32) (arg1->unk_08 - _s32_div_f(arg1->unk_14, 0x64));
                break;
            case 2:
            case 3:
                arg1->unk_08 = (s32) (arg1->unk_08 + _s32_div_f(arg1->unk_14, 0x64));
                break;
        }
    }
    if (arg1->unk_e4 == 0x14) {
        func_0206fcf8(0, 1, 1, 0x100);
    }
    arg1->unk_0e = (s16) (arg1->unk_0e - 0xA0);
    arg1->unk_00 = (s32) (arg1->unk_00 + _s32_div_f(arg1->unk_12, 0x64));
    arg1->unk_12 = (s16) (arg1->unk_12 + 0xF);
    arg1->unk_14 = (s16) (arg1->unk_14 - 8);
    if ((s32) arg1->unk_14 < 0) {
        arg1->unk_14 = 0;
    }
    arg1->unk_e4 = (u8) (arg1->unk_e4 - 1);
    if (arg1->unk_e4 == 0) {
        arg0->unk_04 = 2;
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc32 + (((Obj *) data_0213ad2c)->unk_09 * 3))));
    }
}
