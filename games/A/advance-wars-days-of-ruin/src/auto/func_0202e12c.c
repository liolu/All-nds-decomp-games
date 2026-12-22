#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_02029c74();          /* extern */
extern M2C_UNK data_0213c29c;

void func_0202e12c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0200751c();
    func_02029c74(&data_0213c29c, arg0);
    func_02007530(temp_r4);
}
