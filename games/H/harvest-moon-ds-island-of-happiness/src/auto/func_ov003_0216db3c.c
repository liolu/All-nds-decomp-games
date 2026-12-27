#include "m2c.h"

s32 func_ov003_0216dc5c();                          /* extern */
extern M2C_UNK data_ov003_02171b80;

s32 func_ov003_0216db3c(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov003_02171b80 + (func_ov003_0216dc5c() * 4)));
}
