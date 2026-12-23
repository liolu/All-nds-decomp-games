/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020ebb48();          /* extern */
M2C_UNK func_020ebbb0();       /* extern */
M2C_UNK func_020ebe64();                  /* extern */
extern M2C_UNK data_0214f5f8;

u16 *func_020f0450(void) {
    u16 *sp0;

    if (func_020ebb48(&data_0214f5f8, &sp0, 0) == 0) {
        return NULL;
    }
    func_020ebe64(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_020ebbb0(&data_0214f5f8, sp0, 1);
        return NULL;
    }
    return sp0;
}
