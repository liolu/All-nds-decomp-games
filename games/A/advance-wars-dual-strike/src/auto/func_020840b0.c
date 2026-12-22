/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0208414c();                /* extern */
extern s32 data_022cd0ac;

void func_020840b0(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;

    var_r1 = arg1;
    if (data_022cd0ac == 0) {
        var_r1 = 0;
    }
    func_0208414c(var_r1, arg0 & 0x7F);
}
