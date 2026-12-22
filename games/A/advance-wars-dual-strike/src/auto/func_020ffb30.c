/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020ffa3c();                            /* extern */
extern s32 data_022d6428;

void func_020ffb30(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        data_022d6428 = 5;
        return;
    }
    func_020ffa3c();
}
