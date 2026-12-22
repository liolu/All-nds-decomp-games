/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206e958();                     /* extern */
M2C_UNK func_020760a8();                            /* extern */
extern M2C_UNK (*data_0219de8c)();
extern s32 data_0219de94;

void func_0206ea8c(M2C_UNK arg0) {
    if (data_0219de94 == 0) {
        func_020760a8();
        if (data_0219de8c != NULL) {
            data_0219de8c();
            data_0219de8c = NULL;
        }
    }
    func_0206e958(arg0);
}
