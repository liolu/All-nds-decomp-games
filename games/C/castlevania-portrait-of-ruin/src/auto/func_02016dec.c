/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02015230();                     /* extern */
M2C_UNK func_020170d4();                            /* extern */
M2C_UNK func_02086f48();                            /* extern */
s32 func_02087188();                                /* extern */
s32 func_02087d78();                                /* extern */
M2C_UNK func_02089254();                     /* extern */

s32 func_02016dec(void) {
    if (func_02087d78() != 1) {
        func_02089254(0xA);
        func_02015230(0x11);
        return 0;
    }
    if (func_02087188() == 0) {
        func_02015230(0x11);
        return 0;
    }
    func_02086f48();
    func_020170d4();
    return 1;
}
