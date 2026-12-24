#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_0204c924();                   /* extern */
M2C_UNK func_0204cd34();                   /* extern */
M2C_UNK func_020b4620();                      /* extern */
extern M2C_UNK data_020ff87c;

s32 func_02034c28(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_0204cd34(&data_020ff87c);
        func_0204c924(&data_020ff87c);
        func_020b4620(arg0 + 0x24);
        func_02004f60(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    return 1;
}
