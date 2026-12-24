#include "m2c.h"

void func_0207edc8();
s32 func_0207ece0();
s32 func_0207ee6c();
M2C_UNK func_0207ef2c();                /* extern */
extern M2C_UNK data_020f83e0;
extern M2C_UNK data_020f83f0;
extern M2C_UNK data_020f83fc;

void func_02071434(void *arg0, s32 arg1) {
    func_0207ef2c(arg0 + 0x634, 0);
    func_0207edc8(arg0 + 0x634);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0207ece0(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7E0), &data_020f83e0, 0);
            break;
        case 1:
            func_0207ece0(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7F4), &data_020f83f0, 0);
            break;
        case 2:
            func_0207ece0(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x808), &data_020f83fc, 0);
            break;
    }
    func_0207ee6c(arg0 + 0x634, 1, 0x80000000, 0, 0xE0, 1, 0, 0);
}
