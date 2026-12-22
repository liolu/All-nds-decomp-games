/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b07e0();                     /* extern */
M2C_UNK func_020be39c();                            /* extern */
extern M2C_UNK (*data_021cd9f4)();
extern s32 data_021cd9fc;

void func_020b0910(M2C_UNK arg0) {
    if (data_021cd9fc == 0) {
        func_020be39c();
        if (data_021cd9f4 != NULL) {
            data_021cd9f4();
            data_021cd9f4 = NULL;
        }
    }
    func_020b07e0(arg0);
}
