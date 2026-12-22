#include "m2c.h"

M2C_UNK func_02008b58(); /* extern */
M2C_UNK func_0202cd18();                   /* extern */
s32 func_0202ceec();                  /* extern */
extern s32 data_020af340;
extern M2C_UNK data_020af350;
extern s32 data_021c2968;
extern M2C_UNK data_021c296c;
extern M2C_UNK func_0202cda0;

s32 func_0207ecd0(void) {
    if (data_021c2968 == 0) {
        return 0;
    }
    if (!(data_020af340 & 1)) {
        func_0202cd18(&data_020af350);
        func_02008b58(&data_020af350, &func_0202cda0, &data_021c296c);
        data_020af340 |= 1;
    }
    if (func_0202ceec(&data_020af350, data_021c2968) != 0) {
        return 1;
    }
    return 0;
}
