/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e330();           /* extern */
extern M2C_UNK data_02148678;

void func_02097e6c(s32 arg0) {
    if (arg0 & 1) {
        func_0204e330(0x020B4274, 0x020B42D4, 0x30);
    } else {
        func_0204e330(0x020B4274, 0x020B42A4, 0x30);
    }
    M2C_FIELD(&data_02148678, s32 *, 0x14) = arg0;
}
