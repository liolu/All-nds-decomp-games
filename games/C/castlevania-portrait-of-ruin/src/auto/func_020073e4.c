/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007610();                            /* extern */
extern void *data_020ca580;

void func_020073e4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x1A) != 0) {
        func_02007610();
    }
    *(s32 *) 0x040004A4 = 0x80C0 | (arg0 << 0x18) | (arg1 << 0x10);
    *(s32 *) 0x040004A8 = 0x20000000;
}
