/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216af04();                                /* extern */
extern M2C_UNK data_0217f148;

s32 func_02169e24(void) {
    return *((M2C_UNK *) ((s8 *) &data_0217f148 + (func_0216af04() * 4)));
}
