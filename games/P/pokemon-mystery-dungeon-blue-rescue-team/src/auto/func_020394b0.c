/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_0203a14c();                         /* extern */
extern void *data_020e055c;

void func_020394b0(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 0) {
        func_0203a14c(M2C_FIELD(data_020e055c, s32 *, 8));
    }
}
