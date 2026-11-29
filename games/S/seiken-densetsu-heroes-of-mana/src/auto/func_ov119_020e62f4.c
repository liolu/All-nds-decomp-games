#include "m2c.h"

M2C_UNK func_0200bd48(u32);                 /* extern */
M2C_UNK func_0200bc64(u32);                   /* extern */
u32 func_02010e98(void *, s32, M2C_UNK);            /* extern */
extern void *data_ov119_020eca60;

void func_ov119_020e62f4(void) {
    u32 var_r0;
    u32 var_r0_2;

    var_r0 = (u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x404) << 0x1F) >> 0x1F;
    if (var_r0 == 0) {
        var_r0 = (u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0xC24) << 0x1F) >> 0x1F;
        if (var_r0 == 0) {
            return;
        }
    }
    func_0200bd48(var_r0);
    if (((u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x404) << 0x1F) >> 0x1F) != 0) {
        func_02010e98(data_ov119_020eca60 + 0x200, 0x06886000, 0x200);
    }
    var_r0_2 = (u32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0xC24) << 0x1F) >> 0x1F;
    if (var_r0_2 != 0) {
        var_r0_2 = func_02010e98(data_ov119_020eca60 + 0xA20, 0x06886200, 0x200);
    }
    func_0200bc64(var_r0_2);
    M2C_FIELD(data_ov119_020eca60, s32 *, 0x404) = (s32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0x404) & ~1);
    M2C_FIELD(data_ov119_020eca60, s32 *, 0xC24) = (s32) (M2C_FIELD(data_ov119_020eca60, s32 *, 0xC24) & ~1);
}
