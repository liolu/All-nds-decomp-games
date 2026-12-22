/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020ffaa0();                            /* extern */
extern s32 data_022d6428;

void func_020ffa00(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        data_022d6428 = 6;
        return;
    }
    func_020ffaa0();
}
