/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_0204b38c();                         /* extern */
extern void *data_020e05f4;

void func_02049f1c(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_0204b38c(M2C_FIELD(data_020e05f4, s32 *, 4));
    }
}
