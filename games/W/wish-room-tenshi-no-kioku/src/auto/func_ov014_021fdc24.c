#include "m2c.h"

s32 func_02085c14();
extern M2C_UNK data_020fea78;

void func_ov014_021fdc24(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    func_02085c14((s32) &data_020fea78, arg1, arg2);
    var_r2 = 0;
    do {
        *(u8 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x328) + var_r2) = arg3 & 0x1F;
        var_r2 += 1;
    } while (var_r2 < 0xC000);
}
