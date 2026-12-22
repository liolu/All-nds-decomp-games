/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 *func_0206f7ac();                               /* extern */
void *func_02071848();                              /* extern */
extern M2C_UNK func_02071858;

void func_020717d0(void) {
    s32 *temp_r7;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_02071848();
    temp_r7 = func_0206f7ac();
    func_02071848();
    temp_r0                              = func_02035bb0(0xB001, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_02071858;
    func_02036278(func_0201b55c(), temp_r0, 2, *temp_r7);
    M2C_FIELD(temp_r4, void **, 0) = temp_r0;
    M2C_FIELD(temp_r4, s8 *, 0x12) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x11) = 0x1F;
    M2C_FIELD(temp_r4, s32 *, 8)   = 0x3C;
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x10) = 0;
}
