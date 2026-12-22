/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278();   /* extern */
extern M2C_UNK func_020d9c04;

void func_020d9c78(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                              = func_02035bb0(0x1027, 0x10);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020d9c04;
    func_02036278(func_0201b55c(), temp_r0, 1, *arg0);
    temp_r0_2                        = func_02036060(temp_r0);
    M2C_FIELD(temp_r0_2, s32 *, 0)   = arg1;
    M2C_FIELD(temp_r0_2, s32 *, 8)   = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_r0_2, s32 *, 4)   = arg3;
}
