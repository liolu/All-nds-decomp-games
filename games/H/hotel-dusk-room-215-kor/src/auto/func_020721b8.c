#include "m2c.h"

void func_0207fae8();
s32 func_0207fa00();
s32 func_0207fb8c();
M2C_UNK func_0207fc4c();                /* extern */
extern M2C_UNK data_020f8404;
extern M2C_UNK data_020f8414;
extern M2C_UNK data_020f8420;

void func_020721b8(void *arg0, s32 arg1) {
    func_0207fc4c(arg0 + 0x634, 0);
    func_0207fae8(arg0 + 0x634);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0207fa00(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7E0), &data_020f8404, 0);
            break;
        case 1:
            func_0207fa00(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7F4), &data_020f8414, 0);
            break;
        case 2:
            func_0207fa00(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x808), &data_020f8420, 0);
            break;
    }
    func_0207fb8c(arg0 + 0x634, 1, 0x80000000, 0, 0xE0, 1, 0, 0);
}
