/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
    u8 unk_08[0x1c0];
    s32 unk_1c8;
} Obj;

s32 func_020822dc();                                /* extern */
M2C_UNK func_020823b4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0207eaec(Obj *arg0) {
    Unk1 *temp_r1;

    if (func_020822dc() != 0) {
        arg0->unk_1c8 = (s32) (arg0->unk_1c8 - 1);
        if ((s32) arg0->unk_1c8 <= 0) {
            temp_r1         = (Unk1 *) (arg0->unk_00);
            temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
            arg0->unk_07    = (u8) (arg0->unk_07 | 2);
            return;
        }
        func_020823b4(arg0, 0x18, 0, 0);
    }
}
