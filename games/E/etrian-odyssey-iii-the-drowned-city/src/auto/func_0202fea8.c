/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e874();                                /* extern */
s32 func_0202e90c();                                /* extern */
M2C_UNK func_0202fe74();                            /* extern */
M2C_UNK func_02033e88();                    /* extern */
M2C_UNK func_02033eb0();           /* extern */
extern M2C_UNK data_02102378;

void func_0202fea8(void) {
    func_0202fe74();
    M2C_FIELD(&data_02102378, s8 *, 0xC) = (s8) (func_0202e90c() * 2);
    func_02033eb0(0x04000050, 1, func_0202e90c());
    if (func_0202e874() != 0) {
        return;
    }
    func_02033e88(0x0400106C, func_0202e90c());
}
