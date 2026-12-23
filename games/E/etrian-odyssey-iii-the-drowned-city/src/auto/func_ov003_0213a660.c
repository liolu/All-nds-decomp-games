/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_0202b664();                       /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
M2C_UNK func_ov003_0213a760();                      /* extern */
M2C_UNK func_ov003_0213ac6c();                      /* extern */
extern M2C_UNK func_ov003_0213aa10;
extern M2C_UNK func_ov003_0213aa20;
extern M2C_UNK func_ov003_0213aaf0;
extern M2C_UNK func_ov003_0213aaf8;

void func_ov003_0213a660(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r6;

    M2C_FIELD(arg0, void **, 8)          = func_0202b664(0x3C);
    temp_r0                              = func_02035bb0(0xD002, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_0213aa20;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov003_0213aa10;
    func_02036278(func_0201b55c(), temp_r0, 1, M2C_FIELD(arg0, void **, 0));
    temp_r6                                = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r6, void **, 0)         = temp_r0;
    temp_r0_2                              = func_02035bb0(0xD003, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_ov003_0213aaf0;
    func_02036278(func_0201b55c(), temp_r0_2, 2, M2C_FIELD(temp_r6, void **, 0));
    temp_r0_3                              = func_02035bb0(0xD004, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_ov003_0213aaf8;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)      = func_ov000_01ff9b94(0x2B);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r6, void **, 0));
    M2C_FIELD(temp_r6, s32 *, 0x24) = -1;
    M2C_FIELD(temp_r6, s32 *, 0x28) = -1;
    M2C_FIELD(temp_r6, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x2C) = -0x87;
    M2C_FIELD(temp_r6, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r6, s32 *, 0xC)  = 0;
    func_ov003_0213ac6c();
    func_ov003_0213a760();
}
