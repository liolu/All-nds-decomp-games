#include "m2c.h"

s32 func_0201f0cc();                             /* extern */
s32 func_0201f400();                       /* extern */
extern void *data_020faf98;
extern M2C_UNK data_020fafd0;
extern M2C_UNK data_02138ac0;

s32 func_0201ee94(void) {
    s32 temp_r0;

    temp_r0 = func_0201f0cc(M2C_FIELD(data_020faf98, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_02138ac0, s32 *, 0xC) = func_0201f400(&data_020fafd0);
    }
    return temp_r0;
}
