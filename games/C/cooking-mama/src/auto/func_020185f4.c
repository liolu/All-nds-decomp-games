/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0201678c();
void func_02009c90();
s32 func_02009940();
s32 func_02011b80();
s32 func_0202e6ac();
s32 func_02011714();
void func_020098f8();
s32 func_020113a8();
extern s32 data_020c8184;

s32 func_020185f4(s32 arg0) {
    s32 sp0[19];
    s32 temp_r0;
    s32 temp_r0_2;

    func_0201678c(9);
    if (*(M2C_UNK *) arg0 == 0) {
        func_0201678c(4);
        return 0;
    }
    func_02009c90(sp0);
    if (func_02009940(sp0, *(M2C_UNK *) arg0) == 0) {
        func_0201678c(4);
        return 0;
    }
    temp_r0 = func_02011b80(sp0);
    if (temp_r0 == 0) {
        func_0201678c(4);
        return 0;
    }
    temp_r0_2     = func_0202e6ac(temp_r0, 0, 0x10);
    data_020c8184 = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (func_02011714(sp0, temp_r0_2, temp_r0) == 0) {
        func_020098f8(sp0);
    }
    if (func_020113a8(arg0, data_020c8184) == 0) {
        func_020098f8(sp0);
        func_0201678c(4);
        return 0;
    }
    func_020098f8(sp0);
    return 1;
}
