/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
M2C_UNK func_02068028();                         /* extern */
M2C_UNK func_02068c74();                         /* extern */
M2C_UNK func_020694a0();                         /* extern */
M2C_UNK func_02069784();                         /* extern */
extern M2C_UNK func_0206a89c;
extern M2C_UNK func_0206de38;

s32 func_02065bc8(s32 arg0) {
    func_02010800(arg0 + 0x21B8, 6, 0x12C, &func_0206a89c);
    func_02010800(arg0 + 0x20D0, 0x1D, 8, &func_0206de38);
    func_02069784(arg0 + 0xBB0);
    func_020694a0(arg0 + 0xB90);
    func_02068c74(arg0 + 0xB70);
    func_02068028(arg0 + 0x90);
    return arg0;
}
