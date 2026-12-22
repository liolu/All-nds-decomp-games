/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_ov000_01ff9b94();                       /* extern */
extern M2C_UNK func_0208b0f4;
extern M2C_UNK func_0208b134;
extern M2C_UNK func_0208b250;

void *func_0208aca4(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0_2                              = func_02035bb0(0xE201, 0x2C);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_0208b250;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x78) = &func_0208b0f4;
    func_02036278(func_0201b55c(), temp_r0_2, 2, NULL);
    temp_r0                                = func_02036060(temp_r0_2);
    M2C_FIELD(temp_r0, void **, 0)         = temp_r0_2;
    M2C_FIELD(temp_r0, s32 *, 0x24)        = 0x39;
    temp_r0_3                              = func_02035bb0(0xE202, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_0208b134;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)      = func_ov000_01ff9b94(M2C_FIELD(temp_r0, s32 *, 0x24));
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r0, void **, 0));
    M2C_FIELD(temp_r0, void **, 4)  = temp_r0_3;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 1;
    return temp_r0;
}
