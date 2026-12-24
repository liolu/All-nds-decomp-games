#include "m2c.h"

M2C_UNK func_02093018();                         /* extern */
M2C_UNK func_020936fc();                         /* extern */
M2C_UNK func_020941dc();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_02080608;
extern M2C_UNK func_0208064c;
extern M2C_UNK func_02080688;
extern M2C_UNK func_020806c4;

s32 func_020806e4(s32 arg0) {
    func_020941dc(arg0 + 0x4434);
    func_020936fc(arg0 + 0x4404);
    func_02093018(arg0 + 0x41E8);
    func_020dbb00(arg0 + 0x1D0, 2, 0xC, &func_020806c4);
    func_020dbb00(arg0 + 0x1B0, 2, 0x10, &func_02080688);
    func_020dbb00(arg0 + 0x190, 2, 0x10, &func_0208064c);
    func_020dbb00(arg0 + 0xE8, 8, 0x14, &func_02080608);
    return arg0;
}
