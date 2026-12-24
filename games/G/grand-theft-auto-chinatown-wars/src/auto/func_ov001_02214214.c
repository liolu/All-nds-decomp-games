/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022133dc();                          /* extern */
M2C_UNK func_ov001_02213978();                      /* extern */
extern void *data_ov001_0221d948;

s32 func_ov001_02214214(void) {
    if (func_ov001_022133dc() == 1) {
        func_ov001_02213978();
        M2C_FIELD(data_ov001_0221d948, s8 *, 0xA90) = 1;
        return 1;
    }
    return 0;
}
