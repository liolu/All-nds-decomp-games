/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x6];
    s32 unk_08;
    u8 unk_0c[0x54];
    s16 unk_60;
    u8 unk_62[0x32];
    s32 unk_94;
} Obj;

M2C_UNK func_020e0de8(M2C_UNK);
M2C_UNK func_020e6848(M2C_UNK);

void func_020e2280(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = arg0->unk_08;
    if ((temp_r0 != 0) && (func_020e0de8(temp_r0) == 4)) {
        arg0->unk_60 = -1;
        arg0->unk_01 = 6;
    }
    temp_r0_2 = arg0->unk_94;
    if (temp_r0_2 == 0) {
        return;
    }
    if (func_020e6848(temp_r0_2) == 3) {
        arg0->unk_60 = -1;
        arg0->unk_01 = 6;
    }
}
