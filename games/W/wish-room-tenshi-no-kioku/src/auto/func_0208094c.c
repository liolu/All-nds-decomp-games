#include "m2c.h"

M2C_UNK func_020930ac();                         /* extern */
M2C_UNK func_020937b4();                         /* extern */
M2C_UNK func_0209427c();                         /* extern */
M2C_UNK func_020bc02c();         /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK data_020e4908;
extern M2C_UNK data_021f5078;
extern M2C_UNK func_02080a34;
extern M2C_UNK func_02080a58;
extern M2C_UNK func_02080a80;
extern M2C_UNK func_02080a9c;
extern M2C_UNK func_02080abc;
extern M2C_UNK func_02080ad8;
extern M2C_UNK func_02080af8;
extern M2C_UNK func_02080b14;

s32 func_0208094c(s32 arg0) {
    func_020dbcac(arg0 + 0xE8, 8, 0x14, &func_02080a34, &func_02080a58);
    func_020dbcac(arg0 + 0x190, 2, 0x10, &func_02080a80, &func_02080a9c);
    func_020dbcac(arg0 + 0x1B0, 2, 0x10, &func_02080abc, &func_02080ad8);
    func_020dbcac(arg0 + 0x1D0, 2, 0xC, &func_02080af8, &func_02080b14);
    func_020930ac(arg0 + 0x41E8);
    func_020937b4(arg0 + 0x4404);
    func_0209427c(arg0 + 0x4434);
    func_020bc02c(&data_021f5078, M2C_FIELD(&data_020e4908, s16 *, 0), M2C_FIELD(&data_020e4908, s16 *, 2));
    return arg0;
}
