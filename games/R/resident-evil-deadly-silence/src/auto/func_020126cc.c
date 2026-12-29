/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0xa];
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    u8 unk_18[0xcc];
    u8 unk_e4;
} Obj;

M2C_UNK func_020b8310(u8);                          /* extern */
s32 _s32_div_f(s16, M2C_UNK);                    /* extern */

void func_020126cc(Unk1 *arg0, Obj *arg1) {
    s16 temp_r0;

    if ((u32) arg1->unk_e4 < 0x78U) {
        arg1->unk_00 = (s32) (arg1->unk_00 + _s32_div_f(arg1->unk_12, 0x64));
        arg1->unk_14 = (s16) (arg1->unk_14 - 2);
        if ((s32) arg1->unk_14 < -0x10) {
            temp_r0 = arg1->unk_16;
            if (temp_r0 == 0) {
                arg1->unk_14 = 0x10;
            } else {
                arg1->unk_16 = (s16) (temp_r0 - 1);
            }
        } else {
            arg1->unk_16 = 0xA;
            arg1->unk_04 = (s32) (arg1->unk_04 + _s32_div_f(arg1->unk_14, 0xC));
        }
    }
    arg1->unk_e4 = (u8) (arg1->unk_e4 - 1);
    if (arg1->unk_e4 == 0) {
        arg0->unk_04 = 2;
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc32 + (((Unk2 *) data_0213ad2c)->unk_09 * 3))));
    }
}
