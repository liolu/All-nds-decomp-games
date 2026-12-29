/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk2;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2c];
    s32 unk_58;
    u8 unk_5c[0x5d];
    s8 unk_b9;
} Unk1;

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08[0xe];
    s16 unk_16;
    u8 unk_18[0x6c];
    s32 unk_84;
    u8 unk_88[0x31];
    u8 unk_b9;
} Obj;

s32 func_01ff8ec4();
M2C_UNK func_02015ce0();                            /* extern */
s32 func_02017b7c();                                /* extern */

void func_02016280(Obj *arg0) {
    Unk2 *temp_r0;
    Unk1 *temp_r2;
    u8 temp_r3;

    arg0->unk_06 = (u8) (arg0->unk_06 - 1);
    arg0->unk_07 = (u8) (arg0->unk_07 - 1);
    if (arg0->unk_07 == 0) {
        func_02015ce0();
        return;
    }
    if (arg0->unk_06 == 0) {
        arg0->unk_06 = 4U;
        temp_r3 = (u8) func_01ff8ec4((s32) arg0->unk_04, (s32) arg0->unk_05, (s32) arg0->unk_16, func_02017b7c((s32) arg0),
                                     (s32) arg0 + 0x54, (s32) arg0->unk_03, arg0->unk_84);
        if (arg0->unk_b9 == 9) {
            temp_r2         = (Unk1 *) ((temp_r3 * 0xBC) + (s32) &data_021489a0);
            temp_r2->unk_b9 = 9;
            temp_r0         = (Unk2 *) (arg0->unk_84);
            if (((s32) temp_r0 != 0) && ((s32) temp_r0->unk_18 > -0xBB8)) {
                temp_r2->unk_2a = (s16) (temp_r2->unk_2a - 0xC80);
                temp_r2->unk_58 = (s32) (temp_r2->unk_58 - 0xC80);
            }
        }
    }
}
