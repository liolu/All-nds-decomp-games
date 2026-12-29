/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
} Obj;

s32 func_01ff9fd8();
void func_02084b78();
s32 func_02084c68();                        /* extern */

void func_02082f64(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r1_3;
    s16 temp_r4;
    s32 temp_r1_2;
    s32 temp_r1_4;
    Unk1 *temp_r1;
    Unk2 *temp_r1_5;

    arg0->unk_07 = (u8) (arg0->unk_07 | 0x40);
    temp_r1      = (Unk1 *) (arg0->unk_00);
    temp_r4      = (s16) func_01ff9fd8(temp_r1->unk_30, temp_r1->unk_38, 0, 0);
    temp_r1_2    = temp_r4 - M2C_FIELD(arg0->unk_00, s16 *, 0x44);
    temp_r0      = (temp_r1_2 + 0x30) & 0xFFF;
    temp_r1_3    = (temp_r1_2 - 0x30) & 0xFFF;
    if ((temp_r0 == 0) || (temp_r1_3 == 0) ||
        ((temp_r1_4 = (temp_r0 ^ temp_r1_3) & 0x800, (temp_r1_4 != 0)) && (func_02084c68(temp_r0, temp_r1_4) < 0x400))) {
        temp_r1_5         = (Unk2 *) (arg0->unk_00);
        temp_r1_5->unk_92 = (u8) (temp_r1_5->unk_92 + 1);
        arg0->unk_07      = (u8) (arg0->unk_07 | 2);
        return;
    }
    func_02084b78((s32) arg0, temp_r4);
}
