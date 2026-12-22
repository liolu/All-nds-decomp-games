/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201b73c();                                /* extern */
M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
s32 func_02046188();                     /* extern */
extern u8 data_020b5b9c;
extern u8 data_020b8ea4;

s32 func_0201dc38(void) {
    s32 temp_r4;

    temp_r4 = func_0201b73c();
    if (func_02046188(data_020b8ea4, 0) != 0) {
        func_02046044(0);
        func_02045eb0(0x42, data_020b5b9c, 0, 0xC, -1, 0xFF, 0xFF, 0);
    }
    return temp_r4;
}
