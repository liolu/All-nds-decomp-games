#include "m2c.h"

M2C_UNK func_02037ce0();                            /* extern */
M2C_UNK func_020823b4(); /* extern */
extern M2C_UNK data_0210f110;

void func_02038144(void *arg0) {
    func_02037ce0();
    func_020823b4(&data_0210f110, 1, 2, (s16) M2C_FIELD(arg0, s32 *, 0x28), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x2C));
}
