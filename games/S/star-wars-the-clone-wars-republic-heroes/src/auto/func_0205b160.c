/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056470();                 /* extern */
void *func_0205ad0c();                              /* extern */
s32 func_0205ad5c();                   /* extern */

s32 func_0205b160(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_0205ad0c();
    if (func_0205ad5c(2, 7, 8) != 0) {
        return 0;
    }
    func_02056470(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r0 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02056470(temp_r0 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
