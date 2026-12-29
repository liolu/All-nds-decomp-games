/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x80];
    void *unk_80;
} Obj;

s32 func_0200d28c(void *, M2C_UNK, u32, s32);       /* extern */

s32 func_0200d22c(Obj *arg0, u32 arg1, M2C_UNK arg2, u32 arg3, s32 arg4) {
    u32 temp_r1;
    u32 var_r3;
    Unk2 *temp_lr;
    Unk1 *temp_lr_2;

    var_r3    = arg3;
    temp_lr_2 = (Unk1 *) (arg0->unk_80);
    if (arg1 >= (u32) temp_lr_2->unk_08) {
        return -0xA;
    }
    temp_lr = (Unk2 *) ((u8 *) temp_lr_2 + 0xC + (arg1 * 0x10));
    temp_r1 = temp_lr->unk_04 - arg4;
    if (var_r3 > temp_r1) {
        var_r3 = temp_r1;
    }
    return func_0200d28c((u8 *) arg0 + 0x34, arg2, var_r3, temp_lr->unk_00 + arg4);
}
