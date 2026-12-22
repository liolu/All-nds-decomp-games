/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
M2C_UNK func_02023d3c();                     /* extern */
extern M2C_UNK data_02184db0;

void func_020d9858(M2C_UNK arg0) {
    if (func_02023d00(&data_02184db0) != 0) {
        return;
    }
    func_02023d3c(arg0);
}
