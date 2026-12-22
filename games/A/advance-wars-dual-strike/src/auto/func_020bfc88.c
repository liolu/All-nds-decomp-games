/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_020bc774();                            /* extern */
M2C_UNK func_020d0e0c();                     /* extern */
extern s8 data_022d50f0;
extern u8 data_022d50f4;

void func_020bfc88(void) {
    if (data_022d50f4 != 0) {
        data_022d50f0 = 1;
    } else {
        data_022d50f0 = 0;
    }
    func_020d0e0c(0);
    func_0201ed68();
    func_020bc774();
}
