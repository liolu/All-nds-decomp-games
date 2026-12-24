/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230(M2C_UNK);                         /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0204d194(M2C_UNK);                     /* extern */
M2C_UNK func_0204fba4();                            /* extern */
s32 func_0204fbb8();                                /* extern */
M2C_UNK func_020512ac();                            /* extern */
M2C_UNK func_02051578();                            /* extern */
M2C_UNK func_02054f94();                            /* extern */

s32 func_0204db18(void) {
    if (func_0204fbb8() == 0) {
        func_02054f94();
        func_020512ac();
        func_02051578();
        func_0204d194(0xF);
        return 0;
    }
    if (func_02008f98() & 1) {
        func_0200f684(0, 0x10);
        func_0204fba4();
    }
    if (func_02001230(1) != 0) {
        func_0200f684(0, 0x10);
        func_0204fba4();
    }
    if (func_02001230(2) != 0) {
        func_0200f684(0, 0x10);
        func_0204fba4();
    }
    return 1;
}
