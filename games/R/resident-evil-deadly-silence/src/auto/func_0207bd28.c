/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
} Unk2;

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x10];
    s16 unk_a6;
    s16 unk_a8;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x13];
    u8 unk_17;
} Obj;

s32 func_02090fc4();       /* extern */

void func_0207bd28(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r1_2;
    u8 temp_r1;
    Unk2 *temp_r1_3;
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg0->unk_00);
    temp_r1 = temp_r2->unk_91;
    switch (temp_r1) {                              /* irregular */
        case 0:
            if ((temp_r2->unk_a6 == 0) ||
                (temp_r1_2 = temp_r2->unk_a8, temp_r2->unk_a8 = (s16) (temp_r1_2 + 1), ((temp_r1_2 & 1) == 0))) {
                if (func_02090fc4(0, 0x1000, 0) != 0) {
                    temp_r1_3         = (Unk2 *) (arg0->unk_00);
                    temp_r1_3->unk_91 = (u8) (temp_r1_3->unk_91 + 1);
                }
                return;
            }
            return;
        case 1:
            temp_r0 = temp_r2->unk_94;
            if (temp_r0 != 0) {
                temp_r2->unk_94 = (s16) (temp_r0 - 1);
                return;
            }
            temp_r2->unk_91 = (u8) (temp_r1 + 1);
        case 2:
            arg0->unk_17 = (u8) (arg0->unk_17 - 6);
            if ((u32) arg0->unk_17 > 0x1FU) {
                arg0->unk_17 = 0U;
            }
            if (arg0->unk_17 == 0) {
                M2C_FIELD(arg0->unk_00, s8 *, 0xB)  = 0;
                M2C_FIELD(arg0->unk_00, s8 *, 0x90) = 2;
            }
            break;
    }
}
