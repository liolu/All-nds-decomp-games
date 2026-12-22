/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
M2C_UNK func_02023d3c();                     /* extern */
extern M2C_UNK data_0217db50;

void func_02080c40(M2C_UNK arg0) {
    if (func_02023d00(&data_0217db50) != 0) {
        return;
    }
    func_02023d3c(arg0);
}
