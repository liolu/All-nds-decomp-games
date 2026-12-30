#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK data_ov007_02200020;
extern M2C_UNK data_ov007_0220004c;
extern M2C_UNK data_ov007_02200078;
extern M2C_UNK func_0208b1a8;
extern M2C_UNK func_0208b1bc;

void *func_ov007_021fcbc0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_02200020;
    func_02024f0c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_0220004c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov007_02200078;
    func_020dbcac(arg0 + 0x9E0, 4, 0x20, &func_0208b1a8, &func_0208b1bc);
    func_020891fc(arg0 + 0xA60);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    return arg0;
}
