#include "m2c.h"

void func_02005f30(void *, s32);
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_0204cdc0(void *);
void func_0204d1d0(void *);
void func_0204d460(void *, s32);
void func_0204d8ac(void *, s32, f32, f32);
void func_0204dbb4(void *, s32, f32, f32);
void func_0204dbd4(void *, s32, f32);
void func_020502a8(void *, s16, s32);
void func_02051990(void *, s16);
void func_020519d8(void *);
void func_020525ec(void *, s16, f32);
void func_0208a3ac(void *, s32);
s32 func_02097358(void *);
void func_020bc008(s32 *);
void func_020bc02c(s32 *, s16, s16);
void func_020bee3c(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_020bf260(void);
extern const s16 data_020e4908[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020ffd7c[];
extern u8 data_02102044[];
extern u8 data_02104738[];

void func_020a5bec(void) {
    s32 matrix[4];
    s32 i;

    for (i = 0; i < 2; i++) {
        func_020502a8(data_020ffd7c, i, 0);
        func_0204d8ac(data_020ffd7c, i, 1.0f, 0.05f);
        func_0204dbd4(data_020ffd7c, i, 1.0f);
        func_020525ec(data_020ffd7c, i, 0.05f);
        func_02051990(data_020ffd7c, i);
        func_0204d460(data_020ffd7c, i);
    }
    func_020519d8(data_020ffd7c);
    func_0204dbb4(data_020ffd7c, 0, 0.0f, 1.0f);
    func_0204dbb4(data_020ffd7c, 1, 0.0f, 1.0f);
    func_0204cdc0(data_020ffd7c);
    func_0204d1d0(data_020ffd7c);
    func_02005f30(data_020fde94, 0);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_020bf260();
    *(volatile u32 *) 0x04000540 = 0;
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bc008(matrix);
    if (func_02097358(data_02104738) != 0) {
        func_020bc02c(matrix, data_020e4908[0], data_020e4908[1]);
        func_020bee3c((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020bee3c((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020bee3c((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020bee3c((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    } else {
        func_020bee3c((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
        func_020bee3c((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
        func_020bee3c((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
        func_020bee3c((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
    }
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 2;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 2;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 2;
}
