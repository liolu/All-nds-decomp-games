/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02212928();                      /* extern */
extern void *data_ov001_0221d948;

s32 func_ov001_02213bb0(void) {
    if (M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90) == 5) {
        M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90) = 6U;
        func_ov001_02212928();
        return 1;
    }
    return 0;
}
