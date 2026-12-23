/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020081d4();                            /* extern */
M2C_UNK func_0200824c();                            /* extern */
M2C_UNK func_02008258();                            /* extern */
M2C_UNK func_020082e8();                   /* extern */
M2C_UNK func_0200844c();                         /* extern */
M2C_UNK func_020084a4();                         /* extern */
M2C_UNK func_0210ae24();                            /* extern */
extern M2C_UNK data_0211f220;
extern s32 data_0213e318;

void func_020083e4(void) {
    func_020082e8(&data_0211f220);
    func_020081d4();
    func_0200824c();
    func_02008258();
    func_020084a4(0);
    *(u16 *) 0x04000050 |= 0x3040;
    *(u16 *) 0x04001050 |= 0x3040;
    func_0200844c(0x10);
    func_0210ae24();
    *(s32 *) 0x04001000 |= 0x10000;
    data_0213e318 = 0;
}
