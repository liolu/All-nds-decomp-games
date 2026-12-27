#include "m2c.h"

M2C_UNK func_ov008_021b4b24(); /* extern */
extern void *data_ov008_021fd26c;

void func_ov008_021b4ae0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s16 temp_r0;

    temp_r0                                       = M2C_FIELD(data_ov008_021fd26c, s16 *, 0x2280);
    M2C_FIELD(data_ov008_021fd26c, s16 *, 0x2280) = 0;
    func_ov008_021b4b24(temp_r0, arg0, arg1, arg2, arg3);
}
