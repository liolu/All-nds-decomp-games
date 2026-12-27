#include "m2c.h"

M2C_UNK func_0207caf4();                 /* extern */
extern M2C_UNK data_020cc5b4;

void func_02079d7c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x11) = arg1;
    func_0207caf4(arg0, *((M2C_UNK *) ((s8 *) &data_020cc5b4 + (arg1 * 4))));
}
