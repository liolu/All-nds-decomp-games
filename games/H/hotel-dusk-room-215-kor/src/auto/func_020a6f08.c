#include "m2c.h"

void func_02005f20(void *, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
void func_0204d220(void *);
void func_0204d630(void *);
void func_0204d8c0(void *, s32);
void func_0204dd28(void *, s32, f32, f32);
void func_0204e030(void *, s32, f32, f32);
void func_0204e050(void *, s32, f32);
void func_02050770(void *, s16, s32);
void func_02051e58(void *, s16);
void func_02051ea0(void *);
void func_02052ab4(void *, s16, f32);
void func_0208ad44(void *, s32);
s32 func_02098c64(void *);
void func_020bc904(s32 *);
void func_020bc928(s32 *, s16, s16);
void func_020bfc28(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_020bff48(void);
extern const s16 data_020e577c[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020ffcc0[];
extern u8 data_02101f88[];
extern u8 data_02104afc[];

void func_020a6f08(void) {
    s32 matrix[4];
    s32 i;

    for (i = 0; i < 2; i++) {
        func_02050770(data_020ffcc0, i, 0);
        func_0204dd28(data_020ffcc0, i, 1.0f, 0.05f);
        func_0204e050(data_020ffcc0, i, 1.0f);
        func_02052ab4(data_020ffcc0, i, 0.05f);
        func_02051e58(data_020ffcc0, i);
        func_0204d8c0(data_020ffcc0, i);
    }
    func_02051ea0(data_020ffcc0);
    func_0204e030(data_020ffcc0, 0, 0.0f, 1.0f);
    func_0204e030(data_020ffcc0, 1, 0.0f, 1.0f);
    func_0204d220(data_020ffcc0);
    func_0204d630(data_020ffcc0);
    func_02005f20(data_020fddd4, 0);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_020bff48();
    *(volatile u32 *) 0x04000540 = 0;
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bc904(matrix);
    if (func_02098c64(data_02104afc) != 0) {
        func_020bc928(matrix, data_020e577c[0], data_020e577c[1]);
        func_020bfc28((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020bfc28((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020bfc28((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020bfc28((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    } else {
        func_020bfc28((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
        func_020bfc28((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
        func_020bfc28((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
        func_020bfc28((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
    }
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 2;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 2;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 2;
}
