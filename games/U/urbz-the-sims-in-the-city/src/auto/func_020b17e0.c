/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b1830();                            /* extern */
M2C_UNK func_020b18c4();                            /* extern */
extern void *data_0214a154;

void func_020b17e0(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_0214a154, s32 *, 0xA8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020b18c4();
            return;
        case 0:
            func_020b1830();
            return;
    }
}
