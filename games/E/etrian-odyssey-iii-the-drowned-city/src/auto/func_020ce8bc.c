/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_020ce08c();                      /* extern */
M2C_UNK func_020ce1a0();                      /* extern */
M2C_UNK func_020ce2e0();                      /* extern */
M2C_UNK func_020ce474();                      /* extern */
M2C_UNK func_020ce548();                      /* extern */
M2C_UNK func_020ce5f0();                      /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_020cdf38;
extern M2C_UNK func_020ce610;
extern M2C_UNK func_020ce878;

void func_020ce8bc(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                              = func_02035bb0(0x13002, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020ce610;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_020ce878;
    func_02036278(func_0201b55c(), temp_r0, 2, M2C_FIELD(arg0, void **, 0));
    M2C_FIELD(arg0, void **, 4)            = temp_r0;
    temp_r0_2                              = func_02035bb0(0x13001, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_020cdf38;
    M2C_FIELD(temp_r0_2, s32 *, 0x8C)      = func_ov000_01ff9b94(2);
    func_02036278(func_0201b55c(), temp_r0_2, 6, M2C_FIELD(arg0, void **, 4));
    func_020ce08c(arg0 + 0x90);
    func_020ce1a0(arg0 + 0x98);
    func_020ce2e0(arg0 + 0xA4);
    func_020ce5f0(arg0 + 0x4C);
    func_020ce548(arg0 + 0x44);
    func_020ce474(arg0 + 0x60);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x1E;
}
