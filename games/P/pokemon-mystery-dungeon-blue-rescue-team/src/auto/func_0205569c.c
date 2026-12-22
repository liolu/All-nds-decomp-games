/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_02055a10();                         /* extern */
extern void *data_020e063c;

void func_0205569c(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_02055a10(M2C_FIELD(data_020e063c, s32 *, 4));
    }
}
