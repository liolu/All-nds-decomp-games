/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214cbc4();                     /* extern */
M2C_UNK func_02155df8();                            /* extern */
extern M2C_UNK (*data_022c4b44)();
extern s32 data_022c4b4c;

void func_0214ccf8(M2C_UNK arg0) {
    if (data_022c4b4c == 0) {
        func_02155df8();
        if (data_022c4b44 != NULL) {
            data_022c4b44();
            data_022c4b44 = NULL;
        }
    }
    func_0214cbc4(arg0);
}
