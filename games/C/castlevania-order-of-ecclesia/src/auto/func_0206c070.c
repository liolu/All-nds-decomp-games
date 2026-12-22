#include "m2c.h"

s32 func_0206a8d4();                          /* extern */
M2C_UNK func_0206a990();                      /* extern */
s32 func_0206befc();                                /* extern */

s32 func_0206c070(void *arg0) {
    if ((func_0206befc() != 0) && (func_0206a8d4(M2C_FIELD(arg0, u8 *, 0x12C), M2C_FIELD(arg0, u8 *, 0x12D)) != 0)) {
        func_0206a990(M2C_FIELD(arg0, u8 *, 0x12C), M2C_FIELD(arg0, u8 *, 0x12D));
        return 1;
    }
    return 0;
}
