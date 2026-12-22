/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_022d6428;

void func_020ffa78(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        data_022d6428 = 1;
        return;
    }
    data_022d6428 = 5;
}
