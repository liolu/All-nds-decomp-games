/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d90c4();               /* extern */
extern M2C_UNK data_02139d3c;

void func_020ad934(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = func_020d90c4(M2C_FIELD(&data_02139d3c, s32 *, 0x18), arg1, 9);
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = func_020d90c4(M2C_FIELD(&data_02139d3c, s32 *, 0x18), arg2, 9);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = func_020d90c4(M2C_FIELD(&data_02139d3c, s32 *, 0x18), arg3, 9);
}
