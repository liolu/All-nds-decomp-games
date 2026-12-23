/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
s32 func_02036060();                          /* extern */
M2C_UNK func_02036278();   /* extern */
M2C_UNK func_02038e10();                            /* extern */
M2C_UNK func_02039d80();                            /* extern */
s32 *func_0203cf04();                               /* extern */
void *func_ov002_02141838();                        /* extern */
extern s32 data_ov002_02147c44;
extern M2C_UNK func_ov002_02141848;
extern M2C_UNK func_ov002_02141884;

void func_ov002_021418e0(void) {
    s32 *temp_r5;
    void *temp_r0;
    void *temp_r0_2;

    temp_r5                              = func_0203cf04();
    temp_r0                              = func_02035bb0(0x1024, 0x28);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov002_02141848;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov002_02141884;
    func_02036278(func_0201b55c(), temp_r0, 1, *temp_r5);
    data_ov002_02147c44              = func_02036060(temp_r0);
    temp_r0_2                        = func_ov002_02141838();
    M2C_FIELD(temp_r0_2, void **, 0) = temp_r0;
    func_02039d80();
    func_02038e10();
    func_020060d8(temp_r0_2 + 4, 0, 0x20);
    M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
}
