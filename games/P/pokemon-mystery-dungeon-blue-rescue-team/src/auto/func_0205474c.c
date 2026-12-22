/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_020554f4();                         /* extern */
extern void *data_020e0638;

void func_0205474c(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_020554f4(M2C_FIELD(data_020e0638, s32 *, 4));
    }
}
