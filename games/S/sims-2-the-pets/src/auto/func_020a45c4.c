/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                     /* extern */
M2C_UNK func_020768e8();                 /* extern */
extern M2C_UNK data_02139d3c;

void func_020a45c4(void *arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0) == 0) {
        func_020768e8(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x33D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x33DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x33FC) = 1;
    M2C_FIELD(arg0, s32 *, 0x3400) = 0;
}
