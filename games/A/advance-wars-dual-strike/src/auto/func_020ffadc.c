/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_022d6428;

void func_020ffadc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        data_022d6428 = 0;
        return;
    }
    data_022d6428 = 6;
}
