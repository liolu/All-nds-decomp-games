/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020171f4();                      /* extern */
extern s32 data_0215a968;

u16 func_020667dc(void) {
    return M2C_FIELD(func_020171f4(data_0215a968, 0x0EA59A22), u16 *, 6);
}
