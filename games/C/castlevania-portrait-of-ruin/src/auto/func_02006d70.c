/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007610();                            /* extern */
extern void *data_020ca580;

void func_02006d70(void) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x1A) != 0) {
        func_02007610();
    }
    *(s32 *) 0x040004A8 = 0x20000000;
    *(s32 *) 0x04000444 = 0;
}
