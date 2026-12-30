#include "m2c.h"

M2C_UNK func_0204d58c();                   /* extern */
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_0210f048;

void func_020659e0(void *arg0) {
    func_0204d58c(&data_02102d5c);
    M2C_FIELD(&data_0210f048, s16 *, 0xC4) = (s16) M2C_FIELD(arg0, s16 *, 4);
}
