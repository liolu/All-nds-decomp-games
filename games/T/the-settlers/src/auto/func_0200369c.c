/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002f68();                                /* extern */
M2C_UNK func_02003430();                /* extern */
M2C_UNK func_02003444();                /* extern */
s32 func_02003458();                         /* extern */
s32 func_02003544();                         /* extern */
M2C_UNK func_02003e40();                         /* extern */
M2C_UNK func_02003e48();                         /* extern */
extern s32 data_0209253c;

void func_0200369c(void) {
    func_02003444(2, func_02003544(2));
    func_02003430(2, func_02003458(2));
    if ((data_0209253c != 0) && ((func_02002f68() & 3) != 1)) {
        return;
    }
    func_02003e40(0x0200002B);
    func_02003e48(0x023E0021);
}
