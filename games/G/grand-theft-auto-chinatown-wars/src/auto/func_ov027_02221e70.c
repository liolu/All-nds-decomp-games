/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3954();                  /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov027_02221e70(void) {
    if (func_020b3954(&data_021ebff0, 3) > 0) {
        return 1;
    }
    return 0;
}
