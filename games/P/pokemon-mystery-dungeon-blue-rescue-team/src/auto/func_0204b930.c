/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_0204cae8();                         /* extern */
extern void *data_020e05f8;

void func_0204b930(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_0204cae8(M2C_FIELD(data_020e05f8, s32 *, 4));
    }
}
