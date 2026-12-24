/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205130c();                       /* extern */
M2C_UNK func_020515b8(); /* extern */
s32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_0208d520(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x10) == func_02052f40(&data_021e1a3c)) &&
        ((s32) M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE58) < 0) &&
        (func_0205130c(&data_021e1a3c) == 0) && (M2C_FIELD(arg0, u8 *, 0x1B) != 0)) {
        func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
    }
}
