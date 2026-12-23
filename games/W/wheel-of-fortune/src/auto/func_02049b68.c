/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02042610();                  /* extern */
extern M2C_UNK data_020d4704;

void func_02049b68(s32 *arg0, s32 arg1) {
    *arg0 = func_02042610(arg1 + 0x728, &data_020d4704);
}
