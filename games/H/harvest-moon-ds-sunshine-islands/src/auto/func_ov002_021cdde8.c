#include "m2c.h"

s32 func_02021d48();                                /* extern */
M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_0202918c();                         /* extern */
s32 func_02036fb0();                        /* extern */
s32 func_0203702c();                        /* extern */
M2C_UNK func_020496c0(); /* extern */
M2C_UNK func_0207792c(); /* extern */
M2C_UNK func_ov002_021ce544(); /* extern */
s32 func_ov002_021d318c();                       /* extern */
s32 func_ov002_021d31c8();          /* extern */
s32 func_ov002_021d33b0();                       /* extern */
s32 func_ov002_021d33c0();                       /* extern */
extern M2C_UNK data_02152b20;
extern M2C_UNK data_02153b20;
extern M2C_UNK data_ov002_021dc698;

void func_ov002_021cdde8(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_r5;
    s32 var_r5_2;

    var_r5 = M2C_FIELD(&data_ov002_021dc698, s32 *, 0x18) + (M2C_FIELD(&data_ov002_021dc698, s32 *, 0x1C) << 5);
    if (var_r5 > 0x800) {
        var_r5 = -1;
    }
    func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x48),
                                func_0203702c(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(&data_ov002_021dc698, s32 *, 0xC))),
                  (M2C_UNK *) ((s8 *) &data_02152b20 + (var_r5 * 2)), 0x20, 0x14);
    var_r5_2 = M2C_FIELD(&data_ov002_021dc698, s32 *, 0x20) + (M2C_FIELD(&data_ov002_021dc698, s32 *, 0x24) << 5);
    if (var_r5_2 > 0x800) {
        var_r5_2 = -1;
    }
    func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x48),
                                func_0203702c(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(&data_ov002_021dc698, s32 *, 0x10))),
                  (M2C_UNK *) ((s8 *) &data_02153b20 + (var_r5_2 * 2)), 0x20, 0x14);
    temp_r0 = func_ov002_021d318c(M2C_FIELD(arg0, s32 *, 0x330));
    func_020496c0(arg0 + 0x20, temp_r0, 0xA, 6, 1, 2, 1);
    func_0202918c(temp_r0);
    temp_r6 = func_ov002_021d31c8(M2C_FIELD(arg0, s32 *, 0x32C), M2C_FIELD(arg0, s8 *, 0x334), 0);
    if (func_02021d48() != 0) {
        func_020496c0(arg0 + 0x20, temp_r6, 2, 0xF, 1, 2, 1);
    }
    func_02029180(temp_r6);
    temp_r6_2 = func_ov002_021d31c8(M2C_FIELD(arg0, s32 *, 0x32C), M2C_FIELD(arg0, s8 *, 0x334), 1);
    if (func_02021d48() != 0) {
        func_020496c0(arg0 + 0x20, temp_r6_2, 2, 0x11, 1, 2, 1);
    }
    func_02029180(temp_r6_2);
    temp_r6_3 = func_ov002_021d31c8(M2C_FIELD(arg0, s32 *, 0x32C), M2C_FIELD(arg0, s8 *, 0x334), 2);
    if (func_02021d48() != 0) {
        func_020496c0(arg0 + 0x20, temp_r6_3, 2, 0x13, 1, 2, 1);
    }
    func_02029180(temp_r6_3);
    temp_r5 = func_ov002_021d33b0(M2C_FIELD(arg0, s32 *, 0x330));
    func_ov002_021ce544(arg0, 0x19, 0xA, temp_r5, func_ov002_021d33c0(M2C_FIELD(arg0, s32 *, 0x330)));
    M2C_FIELD(arg0, s8 *, 0x31C) = 1;
    M2C_FIELD(arg0, s16 *, 0x4C) = 0xBB;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0x54;
}
