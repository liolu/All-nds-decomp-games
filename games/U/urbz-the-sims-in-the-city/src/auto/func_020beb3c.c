/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bea08();                     /* extern */
M2C_UNK func_020c1710();                            /* extern */
extern M2C_UNK (*data_0214d8c4)();
extern s32 data_0214d8cc;

void func_020beb3c(M2C_UNK arg0) {
    if (data_0214d8cc == 0) {
        func_020c1710();
        if (data_0214d8c4 != NULL) {
            data_0214d8c4();
            data_0214d8c4 = NULL;
        }
    }
    func_020bea08(arg0);
}
