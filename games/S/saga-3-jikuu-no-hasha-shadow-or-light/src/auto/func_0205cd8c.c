/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b2990();                  /* extern */
extern M2C_UNK data_0214e2bc;

s32 func_0205cd8c(void *arg0, void **arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b2990(&data_0214e2bc, *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    return 1;
}
