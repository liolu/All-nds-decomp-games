/* compiler: 1.2/sp2p3 -O4,s */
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
} Obj;

M2C_UNK func_0207da14();                            /* extern */
M2C_UNK func_020823b4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0207dbfc(Obj *arg0) {
    Unk1 *temp_r1;
    Unk2 *temp_r1_2;

    func_0207da14();
    temp_r1 = (Unk1 *) (arg0->unk_00);
    if ((s32) temp_r1->unk_34 >= 0) {
        temp_r1->unk_34 = 0;
        func_020823b4(arg0, 0x15, 0, 0);
        arg0->unk_05      = (u8) (arg0->unk_05 & ~8);
        temp_r1_2         = (Unk2 *) (arg0->unk_00);
        temp_r1_2->unk_92 = (u8) (temp_r1_2->unk_92 + 1);
    }
}
