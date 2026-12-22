/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e874();                                /* extern */
M2C_UNK func_02033e88();                    /* extern */
M2C_UNK func_02033eb0();           /* extern */
extern M2C_UNK data_02102378;

void func_020304bc(void) {
    func_02033eb0(
        0x04000050, 1,
        0 - ((s32) (M2C_FIELD(&data_02102378, s8 *, 0xC) + ((u32) M2C_FIELD(&data_02102378, s8 *, 0xC) >> 0x1F)) >> 1));
    if (func_0202e874() != 0) {
        return;
    }
    func_02033e88(
        0x0400106C,
        0 - ((s32) (M2C_FIELD(&data_02102378, s8 *, 0xC) + ((u32) M2C_FIELD(&data_02102378, s8 *, 0xC) >> 0x1F)) >> 1));
}
