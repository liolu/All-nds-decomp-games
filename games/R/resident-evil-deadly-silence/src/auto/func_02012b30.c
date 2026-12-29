/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xe];
    s16 unk_12;
    u8 unk_14[0xd0];
    u8 unk_e4;
    u8 unk_e5[0x6];
    s8 unk_eb;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

void func_02012b30(Unk1 *arg0, Obj *arg1) {
    arg1->unk_00 = (s32) (arg1->unk_00 + _s32_div_f((s32) arg1->unk_12, 0x64));
    arg1->unk_12 = (s16) (arg1->unk_12 - 0x14);
    arg1->unk_e4 = (u8) (arg1->unk_e4 - 1);
    if (arg1->unk_e4 == 0) {
        arg1->unk_e4 = 0x1EU;
        arg0->unk_05 = 1;
        arg1->unk_eb = 1;
    }
}
