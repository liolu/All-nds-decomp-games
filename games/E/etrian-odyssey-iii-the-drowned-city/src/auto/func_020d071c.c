/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
s32 func_02036060();                          /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_02038e10();                            /* extern */
M2C_UNK func_02039d80();                            /* extern */
void *func_020d032c();                              /* extern */
M2C_UNK func_020d03c4();            /* extern */
M2C_UNK func_020d044c();                      /* extern */
M2C_UNK func_020d0498();                      /* extern */
extern s32 data_02136b9c;
extern M2C_UNK func_020d0630;
extern M2C_UNK func_020d06c8;

void func_020d071c(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                              = func_02035bb0(0x12003, 0x130);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020d0630;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_020d06c8;
    func_02036278(func_0201b55c(), temp_r0, 1, 0);
    data_02136b9c                    = func_02036060(temp_r0);
    temp_r0_2                        = func_020d032c();
    M2C_FIELD(temp_r0_2, void **, 0) = temp_r0;
    func_02039d80();
    func_02038e10();
    func_020d03c4(arg0, arg1);
    func_020d044c(temp_r0_2);
    func_020d0498(temp_r0_2);
    M2C_FIELD(temp_r0_2, s32 *, 0x12C) = 1;
}
