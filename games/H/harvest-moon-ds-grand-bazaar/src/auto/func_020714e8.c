#include "m2c.h"

void *func_0203172c();                              /* extern */
M2C_UNK func_02072f30();                         /* extern */
extern u16 data_02165086;
extern void *data_0226c06c;

void func_020714e8(void) {
    if ((data_02165086 == 0) && (M2C_FIELD(func_0203172c(), u16 *, 4) != 2)) {
        return;
    }
    func_02072f30(M2C_FIELD(data_0226c06c, s32 *, 0x71C));
}
