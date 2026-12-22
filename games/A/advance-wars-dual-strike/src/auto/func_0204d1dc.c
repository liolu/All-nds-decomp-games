/* compiler: 1.2/b56 */
#include "m2c.h"

s8 func_0204d220();                              /* extern */
s32 func_020ee010();                                /* extern */
extern M2C_UNK data_022d6140;

void func_0204d1dc(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = func_020ee010();
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(&data_022d6140, s32 *, 0x10);
    M2C_FIELD(arg0, s8 *, 0x48)  = func_0204d220(M2C_FIELD(arg0, s32 *, 0x38) + M2C_FIELD(arg0, s32 *, 0x34));
}
