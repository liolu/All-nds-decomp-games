#include "m2c.h"

M2C_UNK func_0202ccdc();                         /* extern */
s32 func_0202fb48();                /* extern */
s32 func_02030238();                         /* extern */
s32 func_02030258();                                /* extern */

void func_020303b4(void) {
    func_0202ccdc(0x360000);
    if (func_02030258() == 1) {
        return;
    }
    if (func_0202fb48(2, 0) != 0) {
        do {
            func_0202ccdc(0xA3A47);
        } while (func_0202fb48(2, 0) != 0);
    }
    if (func_02030238(1) != 0) {
        return;
    }
    do {
        func_0202ccdc(0xA);
    } while (func_02030238(1) == 0);
}
