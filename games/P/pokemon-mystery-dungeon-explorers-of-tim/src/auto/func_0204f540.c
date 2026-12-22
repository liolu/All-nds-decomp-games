#include "m2c.h"

M2C_UNK func_02003124();             /* extern */

void func_0204f540(s8 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    *arg0 = -1;
    func_02003124(arg0 + 2, 0x24);
    func_02003124(arg0 + 0x28, 0x48);
    func_02003124(arg0 + 0x72, 0x258);
    func_02003124(arg0 + 0x2CC, 0x258);
}
