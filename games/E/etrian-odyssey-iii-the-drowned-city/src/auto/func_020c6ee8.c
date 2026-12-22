/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208c0ac(); /* extern */
extern M2C_UNK data_0213665c;

void func_020c6ee8(void) {
    if (M2C_FIELD(&data_0213665c, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(&data_0213665c, s32 *, 4) = func_0208c0ac(2, 0x1A, 0x20, 0x23, 0x3C);
}
