#include "m2c.h"

void func_02083c54(void *, s32, s16, s32, s32);
s32 func_02083420(void *, s32, s16);
void func_02005f48();
s32 func_01ff98f8();
s32 func_01ff987c();
void func_02088ef4();
void func_020a64c8();
void func_02004f30();
extern M2C_UNK data_020fbcb0;
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fe578;

s32 func_020ad554(s32 arg0) {
    s32 var_r9;

    *(M2C_UNK *) arg0 = &data_020fbcb0;
    var_r9            = 0;
    do {
        func_02083c54(&data_020fe578, 6, var_r9, 1, 1);
        func_02083420(&data_020fe578, 6, var_r9);
        func_02083c54(&data_020fe578, 7, var_r9, 1, 1);
        func_02083420(&data_020fe578, 7, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 < 5);
    func_02005f48(&data_020fd994, 1);
    func_01ff98f8(arg0 + 0x164);
    func_01ff987c(arg0 + 0x164);
    func_02088ef4(arg0 + 8);
    func_020a64c8(arg0);
    func_02004f30(arg0);
    return arg0;
}
