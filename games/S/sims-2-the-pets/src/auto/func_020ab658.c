/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d90c4();           /* extern */
extern M2C_UNK data_02139d3c;

void func_020ab658(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = func_020d90c4(M2C_FIELD(&data_02139d3c, s32 *, 0x18), arg1, 9);
}
