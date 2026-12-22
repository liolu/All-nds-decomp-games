/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                     /* extern */
M2C_UNK func_020768e8();                 /* extern */
extern M2C_UNK data_02139d3c;

void func_0205f2b0(void *arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0) == 0) {
        func_020768e8(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x13E8) = 0x4000;
    M2C_FIELD(arg0, s32 *, 4)      = 3;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
}
