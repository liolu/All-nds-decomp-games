/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();                 /* extern */
void *func_0213cd18();                              /* extern */
s32 func_0213cd68();                   /* extern */

s32 func_0213d1bc(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_0213cd18();
    if (func_0213cd68(2, 7, 8) != 0) {
        return 0;
    }
    func_02135d3c(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r0 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02135d3c(temp_r0 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
