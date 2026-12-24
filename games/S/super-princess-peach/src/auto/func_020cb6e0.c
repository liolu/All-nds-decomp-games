/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020972f8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020c9458(M2C_UNK);                     /* extern */

void func_020cb6e0(void) {
    if (func_020972f8(7, 0xA, 0) < 0) {
        do {
            func_020c9458(0x64);
        } while (func_020972f8(7, 0xA, 0) < 0);
    }
    if (func_020972f8(7, 0x10000, 0) >= 0) {
        return;
    }
    do {
        func_020c9458(0x64);
    } while (func_020972f8(7, 0x10000, 0) < 0);
}
