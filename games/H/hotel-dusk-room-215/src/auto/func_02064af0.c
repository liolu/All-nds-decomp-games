#include "m2c.h"

M2C_UNK func_0204c924();                   /* extern */
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_0210bb40;

void func_02064af0(void *arg0) {
    func_0204c924(&data_020ff87c);
    M2C_FIELD(&data_0210bb40, s16 *, 0xC4) = (s16) M2C_FIELD(arg0, s16 *, 4);
}
