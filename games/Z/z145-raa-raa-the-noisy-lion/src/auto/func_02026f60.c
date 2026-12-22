/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200cdb0();                      /* extern */
M2C_UNK func_0200cdf0();                      /* extern */
M2C_UNK func_0200e66c();                   /* extern */
extern M2C_UNK func_020261b4;
extern M2C_UNK func_020261c0;
extern M2C_UNK func_020261c4;
extern M2C_UNK func_0202622c;

void func_02026f60(void *arg0) {
    func_0200e66c(&func_0202622c);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020261b4;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    func_0200cdb0(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_020261c0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    func_0200cdb0(arg0 + 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_020261c4;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    func_0200cdf0(arg0 + 0x3C);
}
