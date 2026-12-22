/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202edac();                       /* extern */
M2C_UNK func_020322ec();                         /* extern */
extern void *data_020e0528;

void func_020317a8(void) {
    M2C_UNK sp0;

    if (func_0202edac(&sp0) == 4) {
        func_020322ec(M2C_FIELD(data_020e0528, s32 *, 8));
    }
}
