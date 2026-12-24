#include "m2c.h"

M2C_UNK func_020054b4(); /* extern */
M2C_UNK func_0200596c();                         /* extern */

void func_0200590c(s32 arg0) {
    func_020054b4(arg0, 0, 0x40000, 0x40);
    func_020054b4(arg0 + 8, 0, 0x10000, 0x40);
    func_020054b4(arg0 + 0x10, 0, 0x4000, 0x30);
    func_020054b4(arg0 + 0x18, 0, 0x4000, 0x30);
    func_0200596c(arg0);
}
