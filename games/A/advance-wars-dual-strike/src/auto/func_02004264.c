/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_027e0280;

void func_02004264(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x68) != 0) {
        M2C_FIELD(data_027e0280, s8 *, 0xDE) = 0;
    }
}
