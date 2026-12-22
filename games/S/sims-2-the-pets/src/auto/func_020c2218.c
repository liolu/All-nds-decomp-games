/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020c20e8();                     /* extern */
M2C_UNK func_020c8b7c();                            /* extern */
extern M2C_UNK (*data_0213f284)();
extern s32 data_0213f28c;

void func_020c2218(M2C_UNK arg0) {
    if (data_0213f28c == 0) {
        func_020c8b7c();
        if (data_0213f284 != NULL) {
            data_0213f284();
            data_0213f284 = NULL;
        }
    }
    func_020c20e8(arg0);
}
