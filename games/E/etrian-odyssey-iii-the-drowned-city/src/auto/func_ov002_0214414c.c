/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
void *func_ov002_02140d4c();                        /* extern */
void *func_ov002_021432e0();                 /* extern */
M2C_UNK func_ov002_02143dd0();                      /* extern */
extern M2C_UNK func_ov002_02143e7c;
extern M2C_UNK func_ov002_02144004;
extern M2C_UNK func_ov002_0214412c;

void func_ov002_0214414c(M2C_UNK arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r6;
    void *temp_r8;

    temp_r8                              = func_ov002_02140d4c();
    temp_r6                              = func_ov002_021432e0(arg0);
    temp_r0                              = func_02035bb0(0x1013, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov002_02143e7c;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_ov002_0214412c;
    func_02036278(func_0201b55c(), temp_r0, 2, M2C_FIELD(temp_r8, void **, 0x3B4));
    temp_r0_2                              = func_02035bb0(0x1014, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_ov002_02144004;
    M2C_FIELD(temp_r0_2, s32 *, 0x8C)      = func_ov000_01ff9b94(0x37);
    func_02036278(func_0201b55c(), temp_r0_2, 6, temp_r0);
    func_ov002_02143dd0();
    M2C_FIELD(temp_r6, s32 *, 8)    = 0;
    M2C_FIELD(temp_r6, s32 *, 0x2C) = 2;
    M2C_FIELD(temp_r6, s8 *, 0x30)  = 0;
    M2C_FIELD(temp_r6, s8 *, 0x32)  = 0;
    M2C_FIELD(temp_r6, s8 *, 0x31)  = 0;
}
