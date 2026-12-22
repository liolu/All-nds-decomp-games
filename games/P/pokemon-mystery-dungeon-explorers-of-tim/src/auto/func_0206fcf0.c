/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206d144();                   /* extern */
M2C_UNK func_02070448();                            /* extern */
M2C_UNK func_02070610();                            /* extern */
extern s32 data_022b86d0;
extern M2C_UNK data_022b86d4;

void func_0206fcf0(void) {
    if (data_022b86d0 != 0) {
        return;
    }
    data_022b86d0 = 1;
    func_0206d144(&data_022b86d4);
    func_02070448();
    func_02070610();
}
