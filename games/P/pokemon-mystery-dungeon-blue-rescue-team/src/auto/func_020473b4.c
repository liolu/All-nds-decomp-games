/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_020485d8();                         /* extern */
extern void *data_020e05ec;

void func_020473b4(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_020485d8(M2C_FIELD(data_020e05ec, s32 *, 0x24));
    }
}
