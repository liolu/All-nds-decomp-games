/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
} Obj;

s32 func_020822dc();                                /* extern */
M2C_UNK func_02082488(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02084c40(void *, M2C_UNK);             /* extern */

void func_0207ecc4(Obj *arg0) {
    Unk1 *temp_r1;

    if (func_020822dc() != 0) {
        if (!(arg0->unk_05 & 1)) {
            func_02082488(arg0, 2, 0, 1);
            func_02084c40(arg0, 0x800);
        }
        temp_r1         = (Unk1 *) (arg0->unk_00);
        temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
        arg0->unk_07    = (u8) (arg0->unk_07 | 2);
    }
}
