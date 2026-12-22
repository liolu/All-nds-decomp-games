/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_02045444();                         /* extern */
extern void *data_020e05c0;

void func_02044794(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_02045444(M2C_FIELD(data_020e05c0, s32 *, 4));
    }
}
