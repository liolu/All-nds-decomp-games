/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200eddc(); /* extern */
M2C_UNK func_0201e6e8();                /* extern */
M2C_UNK func_0201e838();                 /* extern */
M2C_UNK func_0201f2c0();                         /* extern */
extern M2C_UNK data_0207bb10;
extern M2C_UNK data_0207bb34;
extern M2C_UNK data_0207bb3c;

void *func_0201f254(void *arg0, s32 arg1) {
    func_0201f2c0();
    func_0201f2c0(arg0 + 0x10);
    func_0201e6e8(arg0 + 0x20, 0x10);
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, void **, 0x18) = arg0;
    if (arg1 == 0) {
        func_0200eddc(&data_0207bb10, &data_0207bb3c, &data_0207bb34, 0x3A);
    }
    func_0201e838(arg0 + 0x20, arg1);
    return arg0;
}
