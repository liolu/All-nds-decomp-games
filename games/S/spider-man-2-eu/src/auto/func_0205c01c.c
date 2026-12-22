/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205ab74();                            /* extern */
M2C_UNK func_0205c0d8();                            /* extern */
M2C_UNK func_0205c9f4();                            /* extern */
M2C_UNK func_0205ce2c();                            /* extern */
extern s32 data_02165e74;

void func_0205c01c(void) {
    if (data_02165e74 != 0) {
        return;
    }
    data_02165e74 = 1;
    func_0205ab74();
    func_0205c0d8();
    func_0205ce2c();
    func_0205c9f4();
}
