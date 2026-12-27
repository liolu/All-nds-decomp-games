/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02154238();                     /* extern */
M2C_UNK func_0215d4c0();                            /* extern */
extern M2C_UNK (*data_022efd44)();
extern s32 data_022efd4c;

void func_0215436c(M2C_UNK arg0) {
    if (data_022efd4c == 0) {
        func_0215d4c0();
        if (data_022efd44 != NULL) {
            data_022efd44();
            data_022efd44 = NULL;
        }
    }
    func_02154238(arg0);
}
