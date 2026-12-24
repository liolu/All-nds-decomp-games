/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0201801c();
void func_02018004();
void func_02006ae4();
extern M2C_UNK data_020c8188;

s32 func_02018c0c(s32 arg0) {
    s32 sp0[4];
    u16 temp_r4;

    func_0201801c();
    temp_r4 = 1 << arg0;
    if (!(M2C_FIELD(&data_020c8188, u16 *, 2) & temp_r4)) {
        func_02018004();
        return 0;
    }
    func_02006ae4(&data_020c8188, sp0, 0xE);
    func_02018004();
    if (M2C_FIELD(sp0, u16 *, 4) & temp_r4) {
        return 2;
    }
    if (M2C_FIELD(sp0, u16 *, 6) & temp_r4) {
        return 3;
    }
    if (M2C_FIELD(sp0, u16 *, 8) & temp_r4) {
        return 4;
    }
    if (M2C_FIELD(sp0, u16 *, 10) & temp_r4) {
        return 5;
    }
    if (M2C_FIELD(sp0, u16 *, 12) & temp_r4) {
        return 6;
    }
    return 1;
}
