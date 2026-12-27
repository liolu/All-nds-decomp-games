#include "m2c.h"

void func_02005f48(void *, s32);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_0204c924(void *);
void func_0204cd34(void *);
void func_0204cfc4(void *, s32);
void func_0204d42c(void *, s32, f32, f32);
void func_0204d734(void *, s32, f32, f32);
void func_0204d754(void *, s32, f32);
void func_0204fe28(void *, s16, s32);
void func_02051510(void *, s16);
void func_02051558(void *);
void func_0205216c(void *, s16, f32);
void func_0208a028(void *, s32);
s32 func_02097350(void *);
void func_020bbd1c(s32 *);
void func_020bbd40(s32 *, s16, s16);
void func_020beb50(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_020bef74(void);
extern const s16 data_020e472c[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020ff87c[];
extern u8 data_02101b44[];
extern u8 data_021046b8[];

void func_020a5be4(void) {
    s32 matrix[4];
    s32 i;

    for (i = 0; i < 2; i++) {
        func_0204fe28(data_020ff87c, i, 0);
        func_0204d42c(data_020ff87c, i, 1.0f, 0.05f);
        func_0204d754(data_020ff87c, i, 1.0f);
        func_0205216c(data_020ff87c, i, 0.05f);
        func_02051510(data_020ff87c, i);
        func_0204cfc4(data_020ff87c, i);
    }
    func_02051558(data_020ff87c);
    func_0204d734(data_020ff87c, 0, 0.0f, 1.0f);
    func_0204d734(data_020ff87c, 1, 0.0f, 1.0f);
    func_0204c924(data_020ff87c);
    func_0204cd34(data_020ff87c);
    func_02005f48(data_020fd994, 0);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_020bef74();
    *(volatile u32 *) 0x04000540 = 0;
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bbd1c(matrix);
    if (func_02097350(data_021046b8) != 0) {
        func_020bbd40(matrix, data_020e472c[0], data_020e472c[1]);
        func_020beb50((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020beb50((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020beb50((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020beb50((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    } else {
        func_020beb50((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
        func_020beb50((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
        func_020beb50((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
        func_020beb50((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
    }
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 2;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 2;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 2;
}
