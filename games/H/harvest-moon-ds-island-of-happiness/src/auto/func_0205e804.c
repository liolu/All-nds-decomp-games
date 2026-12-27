#include "m2c.h"

M2C_UNK func_0205f0f0();                      /* extern */
M2C_UNK func_0205fbc8(); /* extern */
s32 func_0205ffd0();                          /* extern */
M2C_UNK func_020a4eac();                            /* extern */

void func_0205e804(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        func_020a4eac();
    }
    func_0205f0f0(arg0);
    func_0205fbc8(arg0 + 0x5C, func_0205ffd0(arg0 + 0x5C), M2C_FIELD(arg0, s32 *, 0x44), 0x3C, 1);
}
