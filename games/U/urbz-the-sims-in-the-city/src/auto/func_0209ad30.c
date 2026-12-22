/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003838();                            /* extern */
extern void *data_02148f08;

void func_0209ad30(void) {
    if (M2C_FIELD(data_02148f08, s32 *, 0x90) != 0) {
        func_02003838();
    }
    M2C_FIELD(data_02148f08, s32 *, 0x90) = 0;
}
