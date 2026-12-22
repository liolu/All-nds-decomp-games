/* compiler: 1.2/b56 */
#include "m2c.h"

void func_020dae90(void *arg0) {
    M2C_UNK (*temp_r0)();

    temp_r0 = M2C_FIELD(arg0, M2C_UNK(**)(), 0x4C);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
