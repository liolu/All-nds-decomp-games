/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000eb0();             /* extern */
M2C_UNK func_02000ec8();             /* extern */

void func_0209ae88(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x104);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x400000)) {
                return;
            }
            func_02000eb0(arg0, 0x10);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            return;
        case 4:
            func_02000ec8(arg0, 0x10);
            M2C_FIELD(arg0, u8 *, 0x104) = 0U;
            return;
    }
}
