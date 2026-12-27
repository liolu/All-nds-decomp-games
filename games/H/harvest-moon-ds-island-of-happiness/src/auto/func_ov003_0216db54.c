#include "m2c.h"

s32 func_ov003_0216dc5c();                          /* extern */
extern M2C_UNK data_ov003_02171ba4;

s32 func_ov003_0216db54(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov003_02171ba4 + (func_ov003_0216dc5c() * 4)));
}
