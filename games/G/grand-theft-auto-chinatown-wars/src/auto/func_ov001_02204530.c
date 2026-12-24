/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02206f40();                          /* extern */
extern M2C_UNK data_ov001_02218e20;

s32 func_ov001_02204530(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov001_02218e20 + (func_ov001_02206f40() * 4)));
}
