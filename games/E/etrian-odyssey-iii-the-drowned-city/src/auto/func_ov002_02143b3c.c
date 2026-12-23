/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
void *func_ov002_02140d4c();                        /* extern */
M2C_UNK func_ov002_02143944();               /* extern */
M2C_UNK func_ov002_02143d8c();      /* extern */
extern M2C_UNK func_ov002_02143970;
extern M2C_UNK func_ov002_02143a2c;

void func_ov002_02143b3c(M2C_UNK arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;

    temp_r4                              = func_ov002_02140d4c();
    temp_r0                              = func_02035bb0(0x1011, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov002_02143970;
    func_02036278(func_0201b55c(), temp_r0, 2, M2C_FIELD(temp_r4, s32 *, 0x3B4));
    temp_r0_2                              = func_02035bb0(0x1012, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_ov002_02143a2c;
    M2C_FIELD(temp_r0_2, s32 *, 0x8C)      = func_ov000_01ff9b94(0x37);
    func_02036278(func_0201b55c(), temp_r0_2, 6, M2C_FIELD(temp_r4, s32 *, 0x3B4));
    func_ov002_02143944(arg0);
    func_ov002_02143d8c(arg0, 0);
}
