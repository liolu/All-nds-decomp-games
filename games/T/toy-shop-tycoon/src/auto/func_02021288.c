#include "m2c.h"

void func_0200eddc();
void _ZN11TiXmlStringD1Ev();
extern M2C_UNK data_0207bbf4;
extern M2C_UNK data_0207bf50;
extern M2C_UNK data_0207bf6c;
extern M2C_UNK data_0207bf78;
extern M2C_UNK data_0207bf94;

void *func_02021288(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != arg0) {
        func_0200eddc(&data_0207bf50, &data_0207bf6c, &data_0207bbf4, 0x5FE);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != arg0) {
        func_0200eddc(&data_0207bf78, &data_0207bf94, &data_0207bbf4, 0x5FF);
    }
    _ZN11TiXmlStringD1Ev(arg0 + 0x18);
    _ZN11TiXmlStringD1Ev(arg0 + 0x14);
    return arg0;
}
