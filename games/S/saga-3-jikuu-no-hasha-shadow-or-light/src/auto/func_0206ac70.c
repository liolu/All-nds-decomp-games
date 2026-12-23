/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02093d0c();                  /* extern */
extern M2C_UNK data_0214e4f0;

s32 func_0206ac70(void *arg0, void **arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = func_02093d0c(&data_0214e4f0, *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    return 1;
}
