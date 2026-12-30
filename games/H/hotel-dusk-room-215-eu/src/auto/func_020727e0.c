#include "m2c.h"

void func_020805dc();
s32 func_020804f4();
s32 func_02080680();
M2C_UNK func_02080740();                /* extern */
extern M2C_UNK data_020fad24;
extern M2C_UNK data_020fad34;
extern M2C_UNK data_020fad40;

void func_020727e0(void *arg0, s32 arg1) {
    func_02080740(arg0 + 0x634, 0);
    func_020805dc(arg0 + 0x634);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020804f4(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7E0), &data_020fad24, 0);
            break;
        case 1:
            func_020804f4(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x7F4), &data_020fad34, 0);
            break;
        case 2:
            func_020804f4(arg0 + 0x634, 1, M2C_FIELD(arg0, s32 *, 0x808), &data_020fad40, 0);
            break;
    }
    func_02080680(arg0 + 0x634, 1, 0x80000000, 0, 0xE0, 1, 0, 0);
}
