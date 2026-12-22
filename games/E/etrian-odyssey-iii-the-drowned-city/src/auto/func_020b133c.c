/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0201d788();                /* extern */
s32 func_0201d960();       /* extern */
void *func_02035bb0();              /* extern */
void **func_02036060();                       /* extern */
M2C_UNK func_02036278(); /* extern */
M2C_UNK func_020b1308();                     /* extern */
M2C_UNK func_020b1480();                            /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern void **data_02135e40;
extern M2C_UNK func_020b1454;
extern M2C_UNK func_020b1564;
extern M2C_UNK func_020b1650;

void func_020b133c(void) {
    s32 temp_r0_4;
    void **temp_r0_2;
    void **temp_r7;
    void *temp_r0;
    void *temp_r0_3;

    temp_r0                              = func_02035bb0(0xE500, 0x24);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020b1564;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_020b1454;
    func_02036278(func_0201b55c(), temp_r0, 1, NULL);
    temp_r0_2                              = func_02036060(temp_r0);
    data_02135e40                          = temp_r0_2;
    *temp_r0_2                             = temp_r0;
    temp_r7                                = data_02135e40;
    temp_r0_3                              = func_02035bb0(0xE501, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_020b1650;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)      = func_ov000_01ff9b94(0x29);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r7, void **, 0));
    func_020b1480();
    temp_r0_4                    = func_0201d960(5, 3, 1);
    M2C_FIELD(temp_r7, s32 *, 4) = temp_r0_4;
    func_0201d788(temp_r0_4, 3);
    M2C_FIELD(temp_r7, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x20)  = 0;
    M2C_FIELD(temp_r7, s32 *, 0x1C) = 0x39;
    M2C_FIELD(temp_r7, s32 *, 8)    = 1;
    M2C_FIELD(temp_r7, s32 *, 0xC)  = 0;
    func_020b1308(1);
}
