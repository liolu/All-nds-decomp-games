/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02042610();                  /* extern */
extern M2C_UNK data_020d46c4;

void func_02051d44(s32 *arg0, s32 arg1) {
    *arg0 = func_02042610(arg1 + 0x71C, &data_020d46c4);
}
