#include "m2c.h"

void func_0207f37c();
void func_0207f218();
s32 func_0207f130();
s32 func_0207f2bc();
extern M2C_UNK data_020f8bb0;
extern M2C_UNK data_020f8bbc;
extern M2C_UNK data_020f8bc8;

void func_020717c0(void *arg0, s32 arg1) {
    func_0207f37c(arg0 + 0x5CC, 0);
    func_0207f218(arg0 + 0x5CC);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0207f130(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7DC), &data_020f8bb0, 0);
            break;
        case 1:
            func_0207f130(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7F0), &data_020f8bbc, 0);
            break;
        case 2:
            func_0207f130(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x804), &data_020f8bc8, 0);
            break;
    }
    func_0207f2bc(arg0 + 0x5CC, 1, 0x80000000, 0, 0xA2, 1, 0, 0);
}
