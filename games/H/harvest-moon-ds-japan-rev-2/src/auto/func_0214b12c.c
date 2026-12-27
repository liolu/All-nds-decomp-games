/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214aff8();                     /* extern */
M2C_UNK func_021541e8();                            /* extern */
extern M2C_UNK (*data_022c3024)();
extern s32 data_022c302c;

void func_0214b12c(M2C_UNK arg0) {
    if (data_022c302c == 0) {
        func_021541e8();
        if (data_022c3024 != NULL) {
            data_022c3024();
            data_022c3024 = NULL;
        }
    }
    func_0214aff8(arg0);
}
