/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s16 unk_10;
    u8 unk_12[0xd2];
    u8 unk_e4;
} Obj;

void func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02011798(Unk1 *arg0, Obj *arg1) {
    u8 temp_r1;

    arg1->unk_10 = (s16) (arg1->unk_10 + 0xA0);
    arg1->unk_00 = (s32) (arg1->unk_00 - 0x800);
    if (arg1->unk_e4 == 0xB) {
        func_0206fcf8(0, 1, 1, 0x100);
    }
    temp_r1      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r1 - 1);
    if (temp_r1 == 0) {
        arg0->unk_04 = 2;
    }
}
