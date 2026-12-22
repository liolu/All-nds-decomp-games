/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 *func_0206d6e4();                               /* extern */
void *func_0206dc20();                              /* extern */
M2C_UNK func_0206dc30();                            /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_0206dcec;

void func_0206dbc0(void) {
    s32 *temp_r6;
    void *temp_r0;
    void *temp_r5;

    temp_r6 = func_0206d6e4();
    temp_r5 = func_0206dc20();
    func_0206dc30();
    temp_r0                              = func_02035bb0(0x7002, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_0206dcec;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0x33);
    func_02036278(func_0201b55c(), temp_r0, 6, *temp_r6);
    M2C_FIELD(temp_r5, void **, 8) = temp_r0;
}
