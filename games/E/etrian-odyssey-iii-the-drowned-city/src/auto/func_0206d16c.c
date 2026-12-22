/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 *func_0206c600();                               /* extern */
M2C_UNK func_0206d1cc();                            /* extern */
void **func_0206d530();                             /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_0206d280;

void func_0206d16c(void) {
    s32 *temp_r6;
    void **temp_r5;
    void *temp_r0;

    temp_r6 = func_0206c600();
    temp_r5 = func_0206d530();
    func_0206d1cc();
    temp_r0                              = func_02035bb0(0x6002, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_0206d280;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0x36);
    func_02036278(func_0201b55c(), temp_r0, 6, *temp_r6);
    *temp_r5 = temp_r0;
}
