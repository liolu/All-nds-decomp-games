/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020286d8();                              /* extern */

s32 func_0202873c(void) {
    return *M2C_FIELD(func_020286d8(), s32 **, 4);
}
