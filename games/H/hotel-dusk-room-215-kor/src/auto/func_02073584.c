#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02066bbc();                         /* extern */
M2C_UNK func_02068554();                         /* extern */
M2C_UNK func_0206d1b8();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0207f9c8;

s32 func_02073584(s32 arg0) {
    func_020dbf54(arg0 + 0x814, 4, 0x68, &func_0207f9c8);
    func_02068554(arg0 + 0x444);
    func_02066bbc(arg0 + 0x320);
    func_0206d1b8(arg0);
    func_02004f08(arg0);
    return arg0;
}
