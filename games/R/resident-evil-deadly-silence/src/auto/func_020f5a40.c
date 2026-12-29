/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x8a];
    u8 unk_96;
} Obj;

void func_020f7c14(M2C_UNK, M2C_UNK);

void func_020f5a40(Obj *arg0) {
    s32 var_r1;
    u8 var_r4;
    Unk1 *temp_r0;

    if (M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x34) != NULL) {
        var_r4 = arg0->unk_96;
    } else {
        var_r4 = 0;
    }
    if (var_r4 == 1) {
        arg0->unk_08 = (s32) (arg0->unk_08 & ~0x40);
        M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x34)((s32) arg0);
        if (M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x34) != NULL) {
            var_r4 = arg0->unk_96;
        } else {
            var_r4 = 0;
        }
        var_r1 = arg0->unk_08 & 0x40;
    } else {
        var_r1 = 0;
    }
    if (!(arg0->unk_08 & 0x100) && (var_r1 == 0)) {
        temp_r0 = (Unk1 *) (arg0->unk_00);
        func_020f7c14((s32) ((u8 *) temp_r0 + (temp_r0->unk_01 | (temp_r0->unk_02 << 8) | (temp_r0->unk_03 << 0x10) |
                                               (temp_r0->unk_04 << 0x18))),
                      temp_r0->unk_05 | (temp_r0->unk_06 << 8) | (temp_r0->unk_07 << 0x10) | (temp_r0->unk_08 << 0x18));
    }
    if (var_r4 == 3) {
        arg0->unk_08 = (s32) (arg0->unk_08 & ~0x40);
        M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x34)((s32) arg0);
    }
    arg0->unk_00 = (void *) (arg0->unk_00 + 9);
}
