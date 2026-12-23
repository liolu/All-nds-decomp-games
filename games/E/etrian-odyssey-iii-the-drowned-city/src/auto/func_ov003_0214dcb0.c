/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
s32 func_02036060();                          /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_0206e8b0();                            /* extern */
void *func_ov003_0214bb54();                        /* extern */
M2C_UNK func_ov003_0214c244();                    /* extern */
M2C_UNK func_ov003_0214c3f4();               /* extern */
M2C_UNK func_ov003_0214daf0();                      /* extern */
extern M2C_UNK data_ov003_02166ae0;
extern M2C_UNK func_ov003_0214d858;
extern M2C_UNK func_ov003_0214dc88;

void func_ov003_0214dcb0(s8 arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                              = func_02035bb0(0xD025, 0x3C);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_0214d858;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov003_0214dc88;
    func_02036278(func_0201b55c(), temp_r0, 1, 0);
    M2C_FIELD(&data_ov003_02166ae0, s32 *, 8) = func_02036060(temp_r0);
    temp_r0_2                                 = func_ov003_0214bb54();
    M2C_FIELD(temp_r0_2, void **, 0)          = temp_r0;
    M2C_FIELD(temp_r0_2, s32 *, 0x28)         = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x24)         = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x38)          = arg0;
    M2C_FIELD(temp_r0_2, s32 *, 0x34)         = 1;
    M2C_FIELD(temp_r0_2, s32 *, 0x2C)         = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x30)         = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20)         = 1;
    func_0206e8b0();
    func_ov003_0214daf0();
    func_ov003_0214c244(arg0);
    func_ov003_0214c3f4(0);
}
