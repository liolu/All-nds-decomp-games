/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020017f8();           /* extern */
extern M2C_UNK data_027e0130;

void func_020fd200(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;

    func_020017f8(&data_027e0130, arg0 + 0x70);
    func_020017f8(&data_027e0130, arg0 + 0x74);
    func_020017f8(&data_027e0130, arg0 + 0x208);
    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        var_r4 = 0;
        do {
            func_020017f8(&data_027e0130, M2C_FIELD(arg0, s32 *, 0x208) + var_r4 + 0x2C);
            var_r6 += 1;
            var_r4 += 0x30;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x50));
    }
    func_020017f8(&data_027e0130, arg0 + 0x20C);
    var_r6_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) > 0) {
        var_r4_2 = 0;
        do {
            func_020017f8(&data_027e0130, M2C_FIELD(arg0, s32 *, 0x20C) + var_r4_2 + 0x24);
            var_r6_2 += 1;
            var_r4_2 += 0x28;
        } while (var_r6_2 < (s32) M2C_FIELD(arg0, s32 *, 0x54));
    }
    func_020017f8(&data_027e0130, arg0 + 0x210);
    var_r6_3 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0) {
        var_r4_3 = 0;
        do {
            func_020017f8(&data_027e0130, M2C_FIELD(arg0, s32 *, 0x210) + var_r4_3 + 0x14);
            var_r6_3 += 1;
            var_r4_3 += 0x18;
        } while (var_r6_3 < (s32) M2C_FIELD(arg0, s32 *, 0x58));
    }
    func_020017f8(&data_027e0130, arg0 + 0x214);
    var_r6_4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) > 0) {
        var_r4_4 = 0;
        do {
            func_020017f8(&data_027e0130, M2C_FIELD(arg0, s32 *, 0x214) + var_r4_4 + 4);
            var_r6_4 += 1;
            var_r4_4 += 0x18;
        } while (var_r6_4 < (s32) M2C_FIELD(arg0, s32 *, 0x5C));
    }
}
