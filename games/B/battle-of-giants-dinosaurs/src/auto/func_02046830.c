/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                 /* extern */
void *func_02046374();                              /* extern */
s32 func_020463c4();                   /* extern */

s32 func_02046830(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_02046374();
    if (func_020463c4(2, 7, 8) != 0) {
        return 0;
    }
    func_0203f6ac(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r0 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 1) {
        return 0;
    }
    func_0203f6ac(temp_r0 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
