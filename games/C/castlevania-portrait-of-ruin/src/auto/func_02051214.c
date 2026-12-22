/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02059b88();                            /* extern */
extern void *data_020ca580;

void func_02051214(s8 arg0) {
    if (M2C_FIELD(data_020ca580, s32 *, 0x1C1C0) != 0) {
        func_02059b88();
        M2C_FIELD(data_020ca580, s32 *, 0x1C1C0) = 0;
    }
    M2C_FIELD(data_020ca580, s8 *, 0x1C1C5) = 0;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1C4) = arg0;
}
