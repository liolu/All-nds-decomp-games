#include "m2c.h"

void func_020b4f6c();
void func_0200a73c();
void func_0208ada4();
void func_0208a84c();
void func_0200a718();
void func_0208a65c();
void func_02080bd4();
void func_0208f3e8();
void func_0208b458();
s32 func_0208b3d4();
void func_0205af64();
extern M2C_UNK data_020fe218;
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020fe69c;
extern M2C_UNK data_020ff08c;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02107bac;

s32 func_02060c2c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3096) == 0) {
        func_020b4f6c(&data_020fe218);
        func_0200a73c(&data_020ff08c);
        func_0208ada4(&data_02101f88);
        func_0208a84c(&data_02101f88);
        func_0200a718(&data_020ff08c);
        func_0208a65c(&data_02101f88, 0x100, 0x80, 0);
        func_02080bd4(&data_020fe69c, 0);
        func_0208f3e8(&data_02107bac, 0xD, (s32) M2C_FIELD(arg0, s16 *, 0x26), 0, 0);
        func_0208b458(&data_02101f88, 0, 1);
        func_0208b3d4(&data_02101f88, 0, 0);
        func_0208b458(&data_02101f88, 1, 1);
        func_0208b3d4(&data_02101f88, 1, 0);
        func_0208ada4(&data_02101f88);
        *(s32 *) 0x04000000 &= ~0xE000;
        if (M2C_FIELD(arg0, u8 *, 0x3050) != 0) {
            func_0205af64(&data_020fe3f8, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x3051) != 0) {
            func_0205af64(&data_020fe3f8, 1);
        }
    }
    M2C_FIELD(&data_020fe218, s8 *, 0x1D8) = 1;
    return 0;
}
