/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x70];
    s32 unk_7c;
    u8 unk_80[0x4];
    s32 unk_84;
    u8 unk_88[0x8];
    s32 unk_90;
    s32 unk_94;
} Obj;

void func_020db9d4(M2C_UNK);
void func_020dbb48(M2C_UNK);
void func_020e2f10(M2C_UNK);
void func_020e302c(M2C_UNK);
M2C_UNK func_020e30f4(M2C_UNK);

void func_020db914(Obj *arg0) {
    s32 temp_r5;

    temp_r5 = (s32) arg0 + 0x48;
    if ((arg0->unk_04 == 1) && (func_020e30f4(arg0->unk_08) == 0)) {
        M2C_FIELD((s32) arg0, M2C_UNK(**)(s32, s32, s32, s32), 0x78)(arg0->unk_7c, temp_r5 + 0x20, temp_r5 + 0x24,
                                                                     temp_r5 + 0x28);
        func_020dbb48((s32) arg0);
        arg0->unk_04 = 2;
    }
    if (arg0->unk_04 != 2) {
        return;
    }
    func_020e2f10(arg0->unk_08);
    if (func_020e30f4(arg0->unk_08) != 3) {
        return;
    }
    func_020db9d4((s32) arg0);
    func_020e302c(arg0->unk_08);
    M2C_FIELD((s32) arg0, M2C_UNK(**)(s32, s32, s32), 0x80)(arg0->unk_84, arg0->unk_94, arg0->unk_90);
    arg0->unk_04 = 3;
}
