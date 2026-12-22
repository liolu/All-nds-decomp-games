/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_02057f2c();                         /* extern */
extern void *data_020e0650;

void func_02057924(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_02057f2c(M2C_FIELD(data_020e0650, s32 *, 4));
    }
}
