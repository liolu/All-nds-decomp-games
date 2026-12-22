/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_0202b664();                       /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278(); /* extern */
void *func_02083d34();                        /* extern */
s32 *func_02084650();                               /* extern */
extern void *data_0211950c;
extern M2C_UNK func_02083f68;

void func_02083cb4(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                                     = func_0202b664(0xE8);
    data_0211950c                               = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xE4)             = 0;
    *func_02084650()                            = -1;
    M2C_FIELD(func_02083d34(temp_r0), s32 *, 4) = -1;
    temp_r0_2                                   = func_02035bb0(0x4002, 0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74)      = &func_02083f68;
    func_02036278(func_0201b55c(), temp_r0_2, 0, 0);
}
