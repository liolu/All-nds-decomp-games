#include "m2c.h"

M2C_UNK func_0202844c();                      /* extern */
M2C_UNK func_0202d748();      /* extern */
M2C_UNK func_0202e2d0();                 /* extern */
extern s32 data_02099294;

void func_020280f4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xF2) != 0) {
        func_0202d748(data_02099294, M2C_FIELD(arg0, s16 *, 0xF4), M2C_FIELD(arg0, s16 *, 0xF6), 0);
    }
    func_0202844c(arg0);
    func_0202e2d0(data_02099294, arg0);
}
