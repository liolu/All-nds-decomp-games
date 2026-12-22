/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0202858c(); /* extern */
M2C_UNK func_0203b8d8(); /* extern */
extern u8 data_0205e328;
extern M2C_UNK data_0205e32c;

s32 func_02028c38(void) {
    if (data_0205e328 == 0) {
        return 0;
    }
    func_0203b8d8(&data_0205e32c, 0xFF, 0x2000);
    if (func_0202858c(0, &data_0205e32c, 0x2000, 0) != 0) {
        return 1;
    }
    return 0;
}
