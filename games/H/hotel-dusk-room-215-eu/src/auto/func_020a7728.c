#include "m2c.h"

void func_02005fdc(void *, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
void func_0204d58c(void *);
void func_0204d99c(void *);
void func_0204dc2c(void *, s32);
void func_0204e094(void *, s32, f32, f32);
void func_0204e39c(void *, s32, f32, f32);
void func_0204e3bc(void *, s32, f32);
void func_02050ad4(void *, s16, s32);
void func_020521bc(void *, s16);
void func_02052204(void *);
void func_02052e18(void *, s16, f32);
void func_0208b83c(void *, s32);
s32 func_02098d00(void *);
void func_020bddc0(s32 *);
void func_020bdde4(s32 *, s16, s16);
void func_020c0bf4(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_020c1018(void);
extern const s16 data_020e745c[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02102d5c[];
extern u8 data_02105024[];
extern u8 data_02107b98[];

void func_020a7728(void) {
    s32 matrix[4];
    s32 i;

    for (i = 0; i < 2; i++) {
        func_02050ad4(data_02102d5c, i, 0);
        func_0204e094(data_02102d5c, i, 1.0f, 0.05f);
        func_0204e3bc(data_02102d5c, i, 1.0f);
        func_02052e18(data_02102d5c, i, 0.05f);
        func_020521bc(data_02102d5c, i);
        func_0204dc2c(data_02102d5c, i);
    }
    func_02052204(data_02102d5c);
    func_0204e39c(data_02102d5c, 0, 0.0f, 1.0f);
    func_0204e39c(data_02102d5c, 1, 0.0f, 1.0f);
    func_0204d58c(data_02102d5c);
    func_0204d99c(data_02102d5c);
    func_02005fdc(data_02100e74, 0);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_020c1018();
    *(volatile u32 *) 0x04000540 = 0;
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bddc0(matrix);
    if (func_02098d00(data_02107b98) != 0) {
        func_020bdde4(matrix, data_020e745c[0], data_020e745c[1]);
        func_020c0bf4((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020c0bf4((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020c0bf4((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020c0bf4((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    } else {
        func_020c0bf4((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
        func_020c0bf4((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
        func_020c0bf4((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
        func_020c0bf4((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
    }
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 2;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 2;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 2;
}
