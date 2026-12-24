#include "m2c.h"

M2C_UNK func_02092fe0();                         /* extern */
M2C_UNK func_020936e8();                         /* extern */
M2C_UNK func_020941b0();                         /* extern */
M2C_UNK func_020bbd40();         /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK data_020e472c;
extern M2C_UNK data_021f4ff8;
extern M2C_UNK func_020805e4;
extern M2C_UNK func_02080608;
extern M2C_UNK func_02080630;
extern M2C_UNK func_0208064c;
extern M2C_UNK func_0208066c;
extern M2C_UNK func_02080688;
extern M2C_UNK func_020806a8;
extern M2C_UNK func_020806c4;

s32 func_020804fc(s32 arg0) {
    func_020db9c0(arg0 + 0xE8, 8, 0x14, &func_020805e4, &func_02080608);
    func_020db9c0(arg0 + 0x190, 2, 0x10, &func_02080630, &func_0208064c);
    func_020db9c0(arg0 + 0x1B0, 2, 0x10, &func_0208066c, &func_02080688);
    func_020db9c0(arg0 + 0x1D0, 2, 0xC, &func_020806a8, &func_020806c4);
    func_02092fe0(arg0 + 0x41E8);
    func_020936e8(arg0 + 0x4404);
    func_020941b0(arg0 + 0x4434);
    func_020bbd40(&data_021f4ff8, M2C_FIELD(&data_020e472c, s16 *, 0), M2C_FIELD(&data_020e472c, s16 *, 2));
    return arg0;
}
