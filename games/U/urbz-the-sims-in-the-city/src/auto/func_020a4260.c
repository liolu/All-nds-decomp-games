/* compiler: 1.2/b56 */
#include "m2c.h"

s16 func_0207a184();                /* extern */
extern void *data_02148f38;

void func_020a4260(void) {
    M2C_FIELD(data_02148f38, s16 *, 0x54) = func_0207a184(0xA, 0x28);
    M2C_FIELD(data_02148f38, s8 *, 0x56)  = 1;
}
