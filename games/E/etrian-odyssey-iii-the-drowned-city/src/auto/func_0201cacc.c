/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020f15d0;

void func_0201cacc(s32 arg0, u32 arg1) {
    void *var_r3;

    var_r3 = *((M2C_UNK *) ((s8 *) &data_020f15d0 + (arg0 * 0xC)));
    if (var_r3 == NULL) {
        return;
    }
    do {
        if (((u32) M2C_FIELD(var_r3, u8 *, 0) <= arg1) && (M2C_FIELD(var_r3, u8 *, 1) == 0)) {
            M2C_FIELD(var_r3, u8 *, 1) = 1U;
        }
        var_r3 = M2C_FIELD(var_r3, void **, 0x18);
    } while (var_r3 != NULL);
}
