/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02044310();                     /* extern */
M2C_UNK func_02048584();                            /* extern */
extern M2C_UNK (*data_02065804)();
extern s32 data_0206580c;

void func_02044444(M2C_UNK arg0) {
    if (data_0206580c == 0) {
        func_02048584();
        if (data_02065804 != NULL) {
            data_02065804();
            data_02065804 = NULL;
        }
    }
    func_02044310(arg0);
}
