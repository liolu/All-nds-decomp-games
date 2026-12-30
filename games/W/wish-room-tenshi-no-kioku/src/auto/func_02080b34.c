#include "m2c.h"

M2C_UNK func_020930e4();                         /* extern */
M2C_UNK func_020937c8();                         /* extern */
M2C_UNK func_020942a8();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_02080a58;
extern M2C_UNK func_02080a9c;
extern M2C_UNK func_02080ad8;
extern M2C_UNK func_02080b14;

s32 func_02080b34(s32 arg0) {
    func_020942a8(arg0 + 0x4434);
    func_020937c8(arg0 + 0x4404);
    func_020930e4(arg0 + 0x41E8);
    func_020dbdec(arg0 + 0x1D0, 2, 0xC, &func_02080b14);
    func_020dbdec(arg0 + 0x1B0, 2, 0x10, &func_02080ad8);
    func_020dbdec(arg0 + 0x190, 2, 0x10, &func_02080a9c);
    func_020dbdec(arg0 + 0xE8, 8, 0x14, &func_02080a58);
    return arg0;
}
