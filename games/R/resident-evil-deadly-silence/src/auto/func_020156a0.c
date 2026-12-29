/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07[0x17];
    u8 unk_1e;
    u8 unk_1f[0x6d];
    void *unk_8c;
    void *unk_90;
    s32 unk_94;
    s32 unk_98;
} Obj;

M2C_UNK func_02017bac();                            /* extern */

void func_020156a0(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->unk_04;
    switch (temp_r1) {
        case 0:
            arg0->unk_05 = 1U;
            arg0->unk_04 = 1U;
            break;
        case 1:
            func_02017bac(arg0);
            arg0->unk_02 = 2;
            arg0->unk_05 = 2U;
            arg0->unk_04 = 2U;
            break;
        case 2:
            arg0->unk_05 += 1;
            if (arg0->unk_05 == 9) {
                arg0->unk_06 -= 1;
                arg0->unk_05 = 4U;
                arg0->unk_90 = (void *) arg0->unk_8c;
                arg0->unk_90 = (void *) (arg0->unk_90 + 0x10);
                arg0->unk_1e = (u8) M2C_FIELD(arg0->unk_90, u8 *, 1);
                arg0->unk_98 = (s32) (arg0->unk_94 + (M2C_FIELD(arg0->unk_90, u8 *, 0) * 4));
            }
            if (arg0->unk_06 == 0) {
                arg0->unk_04 = 3U;
            }
            break;
        case 3:
            break;
    }
}
