#include "m2c.h"

void func_02010a60();
s32 func_0207e73c();         /* extern */
extern void *data_020ee394;
extern M2C_UNK data_020ee504;
extern M2C_UNK data_020ee510;
extern M2C_UNK data_020ee52c;
extern M2C_UNK data_020ee538;
extern M2C_UNK data_020ee544;
extern M2C_UNK data_020ee560;
extern M2C_UNK data_020ee56c;
extern M2C_UNK data_020ee578;
extern M2C_UNK data_020ee594;
extern M2C_UNK data_020ee5a0;
extern M2C_UNK data_020ee5ac;
extern M2C_UNK data_020ee5c8;

s32 func_0206cb14(s32 arg0) {
    s32 sp84[32];
    s32 sp4[32];

    if (M2C_FIELD(data_020ee394, u16 *, 0xE) == 1) {
        func_02010a60(sp84, &data_020ee504, &data_020ee510, arg0, /* extra? */ &data_020ee52c);
        func_02010a60(sp4, &data_020ee538, &data_020ee544, arg0, /* extra? */ &data_020ee560);
    } else {
        func_02010a60(sp84, &data_020ee56c, &data_020ee578, arg0, /* extra? */ &data_020ee594);
        func_02010a60(sp4, &data_020ee5a0, &data_020ee5ac, arg0, /* extra? */ &data_020ee5c8);
    }
    func_0207e73c(3, sp4, M2C_FIELD(data_020ee394, u16 *, 0xE));
    return func_0207e73c(7, sp84, M2C_FIELD(data_020ee394, u16 *, 0xE));
}
