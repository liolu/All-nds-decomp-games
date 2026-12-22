/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                     /* extern */
extern M2C_UNK data_02139d3c;

void func_0208e2e0(void *arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 2);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~4);
}
