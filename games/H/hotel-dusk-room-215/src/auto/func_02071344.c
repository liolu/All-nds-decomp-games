#include "m2c.h"

void func_0207ef2c();
void func_0207edc8();
s32 func_0207ece0();
s32 func_0207ee6c();
extern M2C_UNK data_020f83bc;
extern M2C_UNK data_020f83c8;
extern M2C_UNK data_020f83d4;

void func_02071344(void *arg0, s32 arg1) {
    func_0207ef2c(arg0 + 0x5CC, 0);
    func_0207edc8(arg0 + 0x5CC);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0207ece0(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7DC), &data_020f83bc, 0);
            break;
        case 1:
            func_0207ece0(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x7F0), &data_020f83c8, 0);
            break;
        case 2:
            func_0207ece0(arg0 + 0x5CC, 1, M2C_FIELD(arg0, s32 *, 0x804), &data_020f83d4, 0);
            break;
    }
    func_0207ee6c(arg0 + 0x5CC, 1, 0x80000000, 0, 0xA2, 1, 0, 0);
}
