#include "m2c.h"

void func_0207fc4c();
void func_0207fae8();
s32 func_0207fa00();
s32 func_0207fb8c();
extern M2C_UNK data_020f83e0;
extern M2C_UNK data_020f83ec;
extern M2C_UNK data_020f83f8;

void func_020720c8(void *arg0, s32 arg1) {
    func_0207fc4c(arg0 + 0x5CC, 0);
    func_0207fae8(arg0 + 0x5CC);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0207fa00(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7DC), &data_020f83e0, 0);
            break;
        case 1:
            func_0207fa00(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7F0), &data_020f83ec, 0);
            break;
        case 2:
            func_0207fa00(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x804), &data_020f83f8, 0);
            break;
    }
    func_0207fb8c(arg0 + 0x5CC, 1, 0x80000000, 0, 0xA2, 1, 0, 0);
}
