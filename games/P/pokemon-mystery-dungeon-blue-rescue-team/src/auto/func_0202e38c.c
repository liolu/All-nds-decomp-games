/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202d2f8();        /* extern */
s32 func_0202d3b8();                       /* extern */
extern M2C_UNK data_02132db0;
extern M2C_UNK data_02132f80;

s32 func_0202e38c(void) {
    if (func_0202d3b8(&data_02132f80) != 0) {
        return 0;
    }
    func_0202d2f8(&data_02132f80, &data_02132db0);
    return 1;
}
