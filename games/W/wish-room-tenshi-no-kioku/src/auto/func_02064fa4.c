#include "m2c.h"

M2C_UNK func_0204cdc0();                   /* extern */
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_0210bbc0;

void func_02064fa4(void *arg0) {
    func_0204cdc0(&data_020ffd7c);
    M2C_FIELD(&data_0210bbc0, s16 *, 0xC4) = (s16) M2C_FIELD(arg0, s16 *, 4);
}
