/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_0207a184();                 /* extern */
extern void *data_02148f38;

void func_020a322c(void) {
    u8 temp_r0;

    do {
        temp_r0 = func_0207a184(0, 9);
    } while (temp_r0 == M2C_FIELD(data_02148f38, u8 *, 0x59));
    M2C_FIELD(data_02148f38, u8 *, 0x59) = temp_r0;
}
