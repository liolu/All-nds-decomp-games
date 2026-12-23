/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b9a18();                  /* extern */
extern M2C_UNK data_02148b20;

s32 func_0206bdd8(void *arg0, void **arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b9a18(&data_02148b20, *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    return 1;
}
