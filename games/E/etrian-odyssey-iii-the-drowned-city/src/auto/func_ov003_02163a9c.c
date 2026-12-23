/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0201b934();                /* extern */
M2C_UNK func_0201d788();                /* extern */
s32 func_0201d960();       /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_ov003_02163534();                      /* extern */
extern void *data_ov003_02166bd0;
extern M2C_UNK func_ov003_02163a00;
extern M2C_UNK func_ov003_02163a50;

void func_ov003_02163a9c(s32 arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                              = func_02035bb0(0xD029, 0x28);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_02163a00;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov003_02163a50;
    func_02036278(func_0201b55c(), temp_r0, 1, 0);
    temp_r0_2                        = func_02036060(temp_r0);
    data_ov003_02166bd0              = temp_r0_2;
    M2C_FIELD(temp_r0_2, void **, 0) = temp_r0;
    func_ov003_02163534();
    temp_r0_3                      = func_0201d960(4, 1, 2);
    M2C_FIELD(temp_r0_2, s32 *, 8) = temp_r0_3;
    func_0201d788(temp_r0_3, 0xE);
    func_0201b934(M2C_FIELD(temp_r0_2, s32 *, 8), 4);
    temp_r0_4                        = func_0201d960(5, 5, 2);
    M2C_FIELD(temp_r0_2, s32 *, 0xC) = temp_r0_4;
    func_0201d788(temp_r0_4, 4);
    func_0201b934(M2C_FIELD(temp_r0_2, s32 *, 0xC), 0x22);
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0_2, s32 *, 0x14) = 3;
    M2C_FIELD(temp_r0_2, s32 *, 4)    = 0;
}
