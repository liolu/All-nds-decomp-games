/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk2;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08[0x1c0];
    s32 unk_1c8;
    s32 unk_1cc;
} Obj;

s32 func_020822dc(void *);                          /* extern */
u32 func_02082348(void *);                          /* extern */
M2C_UNK func_02082488(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02084b78(void *, M2C_UNK);             /* extern */
s32 _s32_div_f(s32, s32);                        /* extern */

void func_02082bb8(Obj *arg0) {
    Unk2 *temp_r1;
    Unk1 *temp_r5;

    func_02084b78(arg0, 0x800);
    if ((s32) arg0->unk_1c8 < 0) {
        arg0->unk_05    = (u8) (arg0->unk_05 | 8);
        temp_r5         = (Unk1 *) (arg0->unk_00);
        temp_r5->unk_34 = (s32) (temp_r5->unk_34 - (_s32_div_f(arg0->unk_1c8, arg0->unk_1cc) - 1));
        if ((s32) M2C_FIELD(arg0->unk_00, s32 *, 0x34) >= 0) {
            arg0->unk_1cc                        = 0;
            arg0->unk_1c8                        = (s32) arg0->unk_1cc;
            M2C_FIELD(arg0->unk_00, s32 *, 0x34) = (s32) arg0->unk_1c8;
            arg0->unk_05                         = (u8) (arg0->unk_05 & ~8);
        }
    }
    if ((((u32) (arg0->unk_07 << 0x18) >> 0x1F) != 0) && (func_02082348(arg0) <= 0xDU)) {
        func_02082488(arg0, 0x12, 0, 0);
    }
    if (func_020822dc(arg0) != 0) {
        temp_r1         = (Unk2 *) (arg0->unk_00);
        temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
    }
}
