/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201251c();                         /* extern */
M2C_UNK func_02012550();                     /* extern */
M2C_UNK func_020125c0();                     /* extern */

void func_02012690(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0201251c() != 0) {
        func_020125c0(arg0);
    }
    if (func_0201251c(arg1) == 0) {
        return;
    }
    func_02012550(arg1);
}
