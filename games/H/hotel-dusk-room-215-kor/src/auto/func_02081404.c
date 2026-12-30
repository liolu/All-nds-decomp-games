#include "m2c.h"

M2C_UNK func_020947d4();                         /* extern */
M2C_UNK func_02094eb8();                         /* extern */
M2C_UNK func_02095998();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_02081328;
extern M2C_UNK func_0208136c;
extern M2C_UNK func_020813a8;
extern M2C_UNK func_020813e4;

s32 func_02081404(s32 arg0) {
    func_02095998(arg0 + 0x4434);
    func_02094eb8(arg0 + 0x4404);
    func_020947d4(arg0 + 0x41E8);
    func_020dbf54(arg0 + 0x1D0, 2, 0xC, &func_020813e4);
    func_020dbf54(arg0 + 0x1B0, 2, 0x10, &func_020813a8);
    func_020dbf54(arg0 + 0x190, 2, 0x10, &func_0208136c);
    func_020dbf54(arg0 + 0xE8, 8, 0x14, &func_02081328);
    return arg0;
}
