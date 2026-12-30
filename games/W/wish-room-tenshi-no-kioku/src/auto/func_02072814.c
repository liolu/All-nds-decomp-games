#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0206648c();                         /* extern */
M2C_UNK func_02067df4();                         /* extern */
M2C_UNK func_0206c818();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0207f0f8;

s32 func_02072814(s32 arg0) {
    func_020dbdec(arg0 + 0x814, 4, 0x68, &func_0207f0f8);
    func_02067df4(arg0 + 0x444);
    func_0206648c(arg0 + 0x320);
    func_0206c818(arg0);
    func_02004f18(arg0);
    return arg0;
}
