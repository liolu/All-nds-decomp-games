/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c0dc4();                   /* extern */
s32 func_ov024_02222d9c();                       /* extern */
M2C_UNK func_ov024_02223bdc();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_02226450;

void func_ov024_02222d40(s32 arg0) {
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov024_02223bdc(arg0);
    if (func_ov024_02222d9c(arg0 + 0x60) != 0) {
        func_020c0dc4(&data_021ebfe9);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226450));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
