#include "m2c.h"

M2C_UNK func_0200b2c0();   /* extern */
M2C_UNK func_0200b77c();                     /* extern */
M2C_UNK func_02071c94();                            /* extern */
extern void *data_0226c06c;

void func_02071710(void) {
    func_0200b77c(1);
    func_0200b2c0(0, 0, 0);
    func_0200b2c0(1, 0, 0);
    func_0200b2c0(2, 0, 0);
    M2C_FIELD(data_0226c06c, s32 *, 0x590) = 0;
    M2C_FIELD(data_0226c06c, s32 *, 0x718) = -1;
    func_02071c94();
}
