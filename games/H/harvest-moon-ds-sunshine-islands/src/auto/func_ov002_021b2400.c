#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_020804ec(); /* extern */
M2C_UNK func_ov002_021a7a70();       /* extern */
extern M2C_UNK data_ov002_021db48c;

void func_ov002_021b2400(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_ov002_021a7a70(arg0, arg3);
    M2C_FIELD(arg0, s32 *, 0x20) = func_020293e4(arg1, 2, 3, 0x88, 0, 4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = func_020293e4(arg1, 4, 5, 0x88, 0, 4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_020804ec(arg2, &data_ov002_021db48c, 0xBF, 0, 5, 4, 1);
}
