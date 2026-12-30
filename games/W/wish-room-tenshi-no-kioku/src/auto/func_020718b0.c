#include "m2c.h"

void func_0207f218();
s32 func_0207f130();
s32 func_0207f2bc();
M2C_UNK func_0207f37c();                /* extern */
extern M2C_UNK data_020f8bd4;
extern M2C_UNK data_020f8be4;
extern M2C_UNK data_020f8bf0;

void func_020718b0(void *arg0, s32 arg1) {
    func_0207f37c(arg0 + 0x634, 0);
    func_0207f218(arg0 + 0x634);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0207f130(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7E0), &data_020f8bd4, 0);
            break;
        case 1:
            func_0207f130(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7F4), &data_020f8be4, 0);
            break;
        case 2:
            func_0207f130(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x808), &data_020f8bf0, 0);
            break;
    }
    func_0207f2bc(arg0 + 0x634, 1, 0x80000000, 0, 0xE0, 1, 0, 0);
}
