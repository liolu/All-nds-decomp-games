/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_020715d8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(data_020ca580, s32 *, 0x1B78C);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(data_020ca580, s32 *, 0x1B790);
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
}
