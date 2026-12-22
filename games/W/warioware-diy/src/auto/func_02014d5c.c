/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_01ff8a38();                /* extern */
void *func_02002730();                  /* extern */
M2C_UNK func_0200274c();                            /* extern */
M2C_UNK func_02095568();        /* extern */

void func_02014d5c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (M2C_FIELD(arg0, void **, 0x6C) != NULL) {
        func_0200274c();
        M2C_FIELD(arg0, void **, 0x6C) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x64) != NULL) {
        func_0200274c();
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    if (M2C_FIELD(arg0, void **, 0x68) != NULL) {
        func_0200274c();
        M2C_FIELD(arg0, void **, 0x68) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        return;
    }
    if (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x18)) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x1C)) {
        return;
    }
    if (arg2 < (s32) M2C_FIELD(arg0, s32 *, 0x20)) {
        return;
    }
    if (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x64) = func_02002730(0x10000, 0);
    M2C_FIELD(arg0, void **, 0x68) = func_02002730(0x10000, 0);
    M2C_FIELD(arg0, void **, 0x6C) = func_02002730(M2C_FIELD(arg0, s32 *, 0x10) * (M2C_FIELD(arg0, s32 *, 0xC) * 8) * 8, 0);
    M2C_FIELD(arg0, s32 *, 0x74)   = func_01ff8a38(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x78)   = arg3;
    func_02095568(0, M2C_FIELD(arg0, void **, 0x6C), M2C_FIELD(arg0, s32 *, 0x10) * (M2C_FIELD(arg0, s32 *, 0xC) * 8) * 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s16 *, 0) = (s16) arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s16 *, 2) = (s16) arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s16 *, 4) = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s16 *, 6) = -1;
    M2C_FIELD(arg0, u8 *, 0x7C)                         = arg4;
}
