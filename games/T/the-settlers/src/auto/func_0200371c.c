/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003430();                /* extern */
M2C_UNK func_02003444();                /* extern */
s32 func_02003458();                         /* extern */
s32 func_02003544();                         /* extern */
extern s32 data_02092538;

void func_0200371c(void) {
    if (data_02092538 != 0) {
        return;
    }
    data_02092538 = 1;
    func_02003444(0, func_02003544(0));
    func_02003430(0, func_02003458(0));
    func_02003430(2, 0);
    func_02003444(2, 0);
    func_02003444(3, func_02003544(3));
    func_02003430(3, func_02003458(3));
    func_02003444(4, func_02003544(4));
    func_02003430(4, func_02003458(4));
    func_02003444(5, func_02003544(5));
    func_02003430(5, func_02003458(5));
    func_02003444(6, func_02003544(6));
    func_02003430(6, func_02003458(6));
}
