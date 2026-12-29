/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x85];
    u8 unk_91;
} Obj;

void func_020f7c14(M2C_UNK, M2C_UNK);

void func_020f6d28(Obj *arg0, s32 arg1, Unk1 *arg2) {
    s32 var_r0;
    u8 var_r4;

    if (M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x20) != NULL) {
        var_r4 = arg0->unk_91;
    } else {
        var_r4 = 0;
    }
    if (var_r4 == 1) {
        arg0->unk_08 = (s32) (arg0->unk_08 & ~0x40);
        M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x20)((s32) arg0);
        if (M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x20) != NULL) {
            var_r4 = arg0->unk_91;
        } else {
            var_r4 = 0;
        }
        var_r0 = arg0->unk_08 & 0x40;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && !(arg0->unk_08 & 0x100)) {
        func_020f7c14((s32) arg2 + arg2->unk_08, arg2->unk_0c);
    }
    if (var_r4 == 2) {
        arg0->unk_08 = (s32) (arg0->unk_08 & ~0x40);
        M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x20)((s32) arg0);
        if (M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x20) != NULL) {
            var_r4 = arg0->unk_91;
        } else {
            var_r4 = 0;
        }
    }
    if (var_r4 != 3) {
        return;
    }
    arg0->unk_08 = (s32) (arg0->unk_08 & ~0x40);
    M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x20)((s32) arg0);
}
