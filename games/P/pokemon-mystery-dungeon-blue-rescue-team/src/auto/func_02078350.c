/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffa4a4(); /* extern */
M2C_UNK func_02078030(); /* extern */
M2C_UNK func_020780a0();            /* extern */
M2C_UNK func_020781d8();                     /* extern */

void func_02078350(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    func_020780a0(arg0, 0x10000000);
    func_02078030(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        return;
    }
    func_020781d8(arg0);
    func_01ffa4a4(arg0, arg1, arg2, 0x92600000 | (arg3 >> 1));
}
