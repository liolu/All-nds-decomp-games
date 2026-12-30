#include "m2c.h"

void func_02080740();
void func_020805dc();
s32 func_020804f4();
s32 func_02080680();
extern M2C_UNK data_020fad00;
extern M2C_UNK data_020fad0c;
extern M2C_UNK data_020fad18;

void func_020726f0(void *arg0, s32 arg1) {
    func_02080740(arg0 + 0x5CC, 0);
    func_020805dc(arg0 + 0x5CC);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020804f4(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7DC), &data_020fad00, 0);
            break;
        case 1:
            func_020804f4(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7F0), &data_020fad0c, 0);
            break;
        case 2:
            func_020804f4(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x804), &data_020fad18, 0);
            break;
    }
    func_02080680(arg0 + 0x5CC, 1, 0x80000000, 0, 0xA2, 1, 0, 0);
}
