/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020195cc();                      /* extern */
extern s32 data_020acd20;

s32 func_02001014(void *arg0) {
    return M2C_FIELD(func_020195cc(data_020acd20, M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 4)), s32 *, 0xD4);
}
