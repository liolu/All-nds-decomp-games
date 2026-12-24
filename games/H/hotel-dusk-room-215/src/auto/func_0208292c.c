#include "m2c.h"

void func_020c0278();
void func_020bfce4();
void func_020bff54();
void func_020c0210();
void func_020bfc7c();
void func_020bfeec();
void func_0208292c(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r2;

    M2C_FIELD(arg1, s32 *, 0xC)  = 0x4000;
    M2C_FIELD(arg1, s32 *, 0x14) = 0x200;
    if (!(arg3 & 2)) {
        return;
    }
    if (arg2 == 2) {
        func_020c0278(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bfce4(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bff54(arg0 + 0x9E8, 0, 0x800);
        func_020c0210(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bfc7c(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bfeec(arg0 + 0x9E8, 0, 0x800);
        return;
    }
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x10);
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x14);
    if (arg2 == 0) {
        func_020c0278(temp_r0, 0, temp_r2);
        func_020bfce4(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bff54(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020c0210(temp_r0, 0, temp_r2);
    func_020bfc7c(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020bfeec(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
}
