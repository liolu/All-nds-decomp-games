/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa32c();    /* extern */
M2C_UNK func_01ffaa90();                      /* extern */
extern M2C_UNK data_01ffecd0;

void func_020d1da0(void *arg0) {
    func_01ffa32c(&data_01ffecd0, M2C_FIELD(arg0, s32 *, 0x20), 0x2C0D, 0);
    func_01ffaa90(arg0);
}
