#include "m2c.h"

s32 func_0212fcb8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_021301e0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0213194c(void *, s32);                 /* extern */
M2C_UNK func_02131978(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_021319f8(void *, s32);                 /* extern */
extern M2C_UNK data_022c7788;
extern M2C_UNK data_022c81dc;

void func_02131f88(M2C_UNK arg0, void *arg1) {
    func_0213194c(arg1, func_021301e0(&data_022c7788, arg0, 1));
    M2C_FIELD(arg1, s8 *, 0xD) = 1;
    func_021319f8(arg1, func_0212fcb8(&data_022c81dc, 8));
    func_02131978(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
