/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200cdb0();                      /* extern */
M2C_UNK func_0200cdf0();                      /* extern */
M2C_UNK func_0200e66c();                   /* extern */
extern M2C_UNK func_02025edc;
extern M2C_UNK func_02025ee8;
extern M2C_UNK func_02025eec;
extern M2C_UNK func_02025f54;

void func_02026c88(void *arg0) {
    func_0200e66c(&func_02025f54);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02025edc;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    func_0200cdb0(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_02025ee8;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    func_0200cdb0(arg0 + 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_02025eec;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    func_0200cdf0(arg0 + 0x3C);
}
