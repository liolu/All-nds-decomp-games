/* compiler: dsi/1.1p1 */
#include "m2c.h"

s16 func_02038428();                                /* extern */
extern M2C_UNK data_02110cb8;

void func_02036e58(void) {
    M2C_FIELD(&data_02110cb8, s16 *, 6) = func_02038428();
}
