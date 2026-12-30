#include "m2c.h"

s32 func_020068cc();                       /* extern */
M2C_UNK func_020397a4();                /* extern */
M2C_UNK func_02084f60();           /* extern */
M2C_UNK func_020bfac8();                            /* extern */
M2C_UNK func_020bfd14();                     /* extern */
M2C_UNK func_020c5928();  /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;

void func_02034fe8(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r6;
    void *var_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0 == 8) {
        func_020bfac8();
        func_020bfd14(0xF);
        temp_r2 = M2C_FIELD(arg0, u16 *, 0x4F2) << 0xE;
        func_020c5928(0, temp_r2 + 0x06840000, temp_r2 + 0x06800000, 0x4000);
        temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x4F2) << 0xE;
        func_020c5928(0, temp_r2_2 + 0x06860000, temp_r2_2 + 0x06820000, 0x4000);
        M2C_FIELD(arg0, u16 *, 0x4F2) = (u16) (M2C_FIELD(arg0, u16 *, 0x4F2) + 1);
        return;
    }
    if (temp_r0 == 0x17) {
        var_r7 = arg0 + 0x400;
        var_r6 = 0;
        do {
            func_02084f60(&data_02101a58, var_r7);
            var_r6 += 1;
            var_r7 += 0x24;
        } while (var_r6 < 2);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x18;
    }
    if (func_020068cc(&data_02100ee8) != 0) {
        M2C_FIELD(arg0, s8 *, 0x3F4) = 1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0x14) {
        return;
    }
    func_020397a4(M2C_FIELD(arg0, s32 *, 0xCC), 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x15;
}
