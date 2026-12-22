#include "m2c.h"

M2C_UNK func_02008b58(); /* extern */
M2C_UNK func_0202cd18();                   /* extern */
s32 func_0202cda4();               /* extern */
extern M2C_UNK data_020937ec;
extern s32 data_020af340;
extern M2C_UNK data_020af350;
extern M2C_UNK data_020af4a8;
extern M2C_UNK func_0202cda0;

void *func_0202caa0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020937ec;
    if (!(data_020af340 & 1)) {
        func_0202cd18(&data_020af350);
        func_02008b58(&data_020af350, &func_0202cda0, &data_020af4a8);
        data_020af340 |= 1;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = func_0202cda4(&data_020af350, arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    return arg0;
}
