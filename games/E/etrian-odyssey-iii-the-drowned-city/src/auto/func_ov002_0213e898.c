/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
void *func_ov002_0213e45c();                        /* extern */
void *func_ov002_02140d4c();                 /* extern */
extern M2C_UNK func_ov002_0213e5c4;
extern M2C_UNK func_ov002_0213e6d0;

void func_ov002_0213e898(M2C_UNK arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;
    void *temp_r5;

    temp_r5                              = func_ov002_0213e45c();
    temp_r4                              = func_ov002_02140d4c(arg0);
    temp_r0                              = func_02035bb0(0x100B, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov002_0213e5c4;
    func_02036278(func_0201b55c(), temp_r0, 2, M2C_FIELD(temp_r4, s32 *, 0x3B4));
    M2C_FIELD(temp_r5, void **, 0x18)      = temp_r0;
    temp_r0_2                              = func_02035bb0(0x100C, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_ov002_0213e6d0;
    M2C_FIELD(temp_r0_2, s32 *, 0x8C)      = func_ov000_01ff9b94(0x3A);
    func_02036278(func_0201b55c(), temp_r0_2, 6, M2C_FIELD(temp_r4, s32 *, 0x3B4));
    M2C_FIELD(temp_r5, void **, 0x14) = temp_r0_2;
}
