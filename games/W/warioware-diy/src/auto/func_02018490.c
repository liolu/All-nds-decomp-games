/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02017f24();                      /* extern */

u8 func_02018490(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x1034) << 0x1F) >> 0x1F) != 0) {
        func_02017f24(arg0 + 0xFD4);
    }
    return M2C_FIELD(arg0, u8 *, 0xFD4);
}
