/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_020b47f4();                                /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
void *func_ov002_02140d4c();                        /* extern */
M2C_UNK func_ov002_021432e0();               /* extern */
M2C_UNK func_ov002_0214350c();               /* extern */
M2C_UNK func_ov002_02143d2c();      /* extern */
M2C_UNK func_ov002_02143d70(); /* extern */
extern M2C_UNK func_ov002_02143550;
extern M2C_UNK func_ov002_02143670;

void func_ov002_0214384c(M2C_UNK arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;

    temp_r4 = func_ov002_02140d4c();
    func_ov002_021432e0(arg0);
    temp_r0                              = func_02035bb0(0x100F, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov002_02143550;
    func_02036278(func_0201b55c(), temp_r0, 2, M2C_FIELD(temp_r4, s32 *, 0x3B4));
    temp_r0_2                              = func_02035bb0(0x1010, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_ov002_02143670;
    M2C_FIELD(temp_r0_2, s32 *, 0x8C)      = func_ov000_01ff9b94(0x37);
    func_02036278(func_0201b55c(), temp_r0_2, 6, M2C_FIELD(temp_r4, s32 *, 0x3B4));
    func_ov002_0214350c(arg0);
    func_ov002_02143d70(arg0, func_020b47f4(), 0);
    func_ov002_02143d2c(arg0, 0);
}
