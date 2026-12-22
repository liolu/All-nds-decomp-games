/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020751d4();                    /* extern */
extern M2C_UNK data_02139d3c;

void func_02018c3c(void *arg0) {
    if (func_020751d4(M2C_FIELD(&data_02139d3c, s32 *, 8), 0x20) != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0xF;
    }
}
