#include "m2c.h"

M2C_UNK func_02006564();                   /* extern */
M2C_UNK func_020065e8();                   /* extern */
M2C_UNK func_0202b544();                      /* extern */
M2C_UNK func_0202de74();                      /* extern */
extern M2C_UNK data_0213c290;
extern M2C_UNK data_0213c908;

void func_0202e158(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_02006564(&data_0213c908);
    if (M2C_FIELD(&data_0213c290, s32 *, 4) != 0) {
        func_02006564(M2C_FIELD(&data_0213c290, s32 *, 4) + 0x4C8);
    }
    func_0202de74(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_0202b544(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_020065e8(&data_0213c908);
    if (M2C_FIELD(&data_0213c290, s32 *, 4) == 0) {
        return;
    }
    func_020065e8(M2C_FIELD(&data_0213c290, s32 *, 4) + 0x4C8);
}
