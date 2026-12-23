/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020083cc();                            /* extern */
s32 *func_0200846c();             /* extern */
M2C_UNK func_020e54c0();                         /* extern */
M2C_UNK func_020e6b3c();                            /* extern */
M2C_UNK func_020ebe30();                            /* extern */
M2C_UNK func_020ebf14();                            /* extern */
M2C_UNK func_020ec618();                            /* extern */
M2C_UNK func_020ec784();                            /* extern */
extern M2C_UNK data_02146d5c;

void func_0208cfb4(void) {
    s32 *temp_r0;

    func_020ebf14();
    func_020e54c0(-1);
    func_020ec618();
    func_020ec784();
    func_020e6b3c();
    func_020083cc();
    func_020ebe30();
    temp_r0                              = func_0200846c(3, -4, 0x40000, 0);
    M2C_FIELD(&data_02146d5c, s32 **, 4) = temp_r0;
    *temp_r0                             = 0xDEADBEEF;
}
