#include "m2c.h"

M2C_UNK func_02009160();                     /* extern */
M2C_UNK func_02009180();                            /* extern */

void func_0201f448(s32 arg0) {
    if (arg0 != 0) {
        func_02009160(0x40);
        return;
    }
    func_02009180();
}
