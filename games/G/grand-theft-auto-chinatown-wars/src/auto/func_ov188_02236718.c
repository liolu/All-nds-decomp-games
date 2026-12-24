/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_02055e14();         /* extern */
M2C_UNK func_0209d888();                         /* extern */
M2C_UNK func_0209dc78();                            /* extern */
void *func_0209de84();                              /* extern */
M2C_UNK func_ov188_02234f3c();              /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;

s32 func_ov188_02236718(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    void *temp_r4;
    void *var_r5;

    temp_r4                                 = M2C_FIELD(&data_021e1a3c, void **, 4);
    temp_r5                                 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x220);
    M2C_FIELD(func_0209de84(), s32 *, 0x68) = temp_r5;
    func_ov188_02234f3c(temp_r4 + 0x440, func_0209de84() + 4);
    temp_r1 = M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x90), s32 *, 4) + 0x50;
    if (temp_r1 != 0) {
        var_r5 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r5 = NULL;
    }
    func_02055e14(temp_r4 + 0x25C, var_r5, 1);
    M2C_FIELD(var_r5, u8 *, 0x12)   = (u8) (0x1C | (M2C_FIELD(var_r5, u8 *, 0x12) & 3));
    M2C_FIELD(temp_r4, s8 *, 0x306) = 0;
    func_0209d888(func_0209de84() + 4);
    if (M2C_FIELD(func_0209de84(), u8 *, 0x6C) != 0) {
        M2C_FIELD(func_0209de84(), s8 *, 0x6C) = 0;
        func_0209de84();
        func_0209dc78();
    }
    return 1;
}
