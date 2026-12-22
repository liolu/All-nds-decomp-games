/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0217d818;
extern M2C_UNK data_022caf20;

void func_0207cd38(s8 arg0, s32 arg1) {
    M2C_FIELD(&data_022caf20, s16 *, 0x10) = (s16) (arg1 - 1);
    M2C_FIELD(data_0217d818, s8 *, 0x35)   = arg0;
}
