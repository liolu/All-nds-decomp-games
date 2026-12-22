#include "m2c.h"

M2C_UNK func_02008b58(); /* extern */
M2C_UNK func_0202cd18();                   /* extern */
M2C_UNK func_0202cdf8();       /* extern */
M2C_UNK func_0202d70c();                  /* extern */
extern M2C_UNK data_020937ec;
extern s32 data_020af340;
extern M2C_UNK data_020af350;
extern M2C_UNK data_020af4a8;
extern M2C_UNK func_0202cda0;

M2C_UNK **func_0202cb94(M2C_UNK **arg0) {
    *arg0 = &data_020937ec;
    if (!(data_020af340 & 1)) {
        func_0202cd18(&data_020af350);
        func_02008b58(&data_020af350, &func_0202cda0, &data_020af4a8);
        data_020af340 |= 1;
    }
    func_0202cdf8(&data_020af350, arg0);
    func_0202d70c(arg0);
    return arg0;
}
