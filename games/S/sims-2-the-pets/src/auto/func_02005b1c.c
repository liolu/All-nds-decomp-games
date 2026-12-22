/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                        /* extern */
extern M2C_UNK data_02139d3c;

void func_02005b1c(void *arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x18)) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 2);
    }
}
