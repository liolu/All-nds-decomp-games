#include "m2c.h"

M2C_UNK func_0209479c();                         /* extern */
M2C_UNK func_02094ea4();                         /* extern */
M2C_UNK func_0209596c();                         /* extern */
M2C_UNK func_020bc928();         /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK data_020e577c;
extern M2C_UNK data_021f5484;
extern M2C_UNK func_02081304;
extern M2C_UNK func_02081328;
extern M2C_UNK func_02081350;
extern M2C_UNK func_0208136c;
extern M2C_UNK func_0208138c;
extern M2C_UNK func_020813a8;
extern M2C_UNK func_020813c8;
extern M2C_UNK func_020813e4;

s32 func_0208121c(s32 arg0) {
    func_020dbe14(arg0 + 0xE8, 8, 0x14, &func_02081304, &func_02081328);
    func_020dbe14(arg0 + 0x190, 2, 0x10, &func_02081350, &func_0208136c);
    func_020dbe14(arg0 + 0x1B0, 2, 0x10, &func_0208138c, &func_020813a8);
    func_020dbe14(arg0 + 0x1D0, 2, 0xC, &func_020813c8, &func_020813e4);
    func_0209479c(arg0 + 0x41E8);
    func_02094ea4(arg0 + 0x4404);
    func_0209596c(arg0 + 0x4434);
    func_020bc928(&data_021f5484, M2C_FIELD(&data_020e577c, s16 *, 0), M2C_FIELD(&data_020e577c, s16 *, 2));
    return arg0;
}
