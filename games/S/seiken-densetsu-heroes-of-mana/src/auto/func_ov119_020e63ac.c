#include "m2c.h"

M2C_UNK func_0200bb04(u32);                /* extern */
M2C_UNK func_0200ba44(u32);                  /* extern */
u32 func_02010e98(void *, s32, M2C_UNK);            /* extern */
extern void *data_ov119_020eca60;

void func_ov119_020e63ac(void) {
    u32 var_r0;
    u32 var_r0_2;

    var_r0 = (u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x814) << 0x1F) >> 0x1F;
    if (var_r0 == 0) {
        var_r0 = (u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x1034) << 0x1F) >> 0x1F;
        if (var_r0 == 0) {
            return;
        }
    }
    func_0200bb04(var_r0);
    if (((u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x814) << 0x1F) >> 0x1F) != 0) {
        func_02010e98(data_ov119_020eca60 + 0x610, 0x0689E000, 0x200);
    }
    var_r0_2 = (u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x1034) << 0x1F) >> 0x1F;
    if (var_r0_2 != 0) {
        var_r0_2 = func_02010e98(data_ov119_020eca60 + 0xE30, 0x0689E200, 0x200);
    }
    func_0200ba44(var_r0_2);
    M2C_FIELD(data_ov119_020eca60, s32 *, 0x814)  = (s32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x814) & ~1);
    M2C_FIELD(data_ov119_020eca60, s32 *, 0x1034) = (s32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x1034) & ~1);
}
