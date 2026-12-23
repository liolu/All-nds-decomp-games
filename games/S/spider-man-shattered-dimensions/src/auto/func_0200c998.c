/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_0200cda4();            /* extern */
extern M2C_UNK data_02127234;

void *func_0200c998(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127234;
    func_0200cda4(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x50));
    func_02009540(arg0);
    return arg0;
}
