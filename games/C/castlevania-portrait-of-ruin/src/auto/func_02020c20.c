/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                     /* extern */
M2C_UNK func_02020c4c();                     /* extern */
s32 func_02021008();                                /* extern */

void func_02020c20(M2C_UNK arg0) {
    if (func_02021008() != 0) {
        func_02012cbc(arg0);
        return;
    }
    func_02020c4c(arg0);
}
