#include "m2c.h"

typedef struct {
    u32 w0;
    u8 pad[0x484];
    struct {
        u32 a : 1;
        u32 b : 1;
        u32 p : 17;
        u32 f19 : 4;
        u32 f23 : 3;
        u32 f26 : 2;
        u32 f28 : 1;
        u32 rest : 3;
    } w;
} G;
typedef struct {
    u8 pad[0xd44];
    s32 d44;
    s32 d48;
    s32 d4c;
} H;

extern G data_ov112_020ec568;
extern u8 data_ov112_020ec564[];
extern u8 data_ov112_020ec9fc[];

void func_ov112_020e3bc0(void);
void func_ov112_020e42d0(s32);
void func_ov112_020e3c24(s32, s32, s32, s32);
s32 func_ov112_020e7bb8(s32, s32);
s32 func_ov112_020e7c48(s32, s32);
void func_ov112_020e4168(s32, s32, s32);
void func_ov112_020e8310(void);
void func_ov112_020e6ca8(void);
void func_ov112_020e3b64(s32, s32);
void func_ov112_020e48c0(s32, s32, s32, s32, s32, s32);
void func_ov112_020e4728(s32, s32, s32, s32, s32);
void func_ov112_020e4858(s32, s32, s32, s32, s32);
void func_ov112_020e4a3c(s32, s32, s32, s32, s32, s32);
void func_ov112_020e6874(s32);

void func_ov112_020e86d4(void) {
    data_ov112_020ec568.w0 = 0x200;
    *(u16 *) 0x4000048     = (*(u16 *) 0x4000048 & ~0x3f) | 0x2f;
    *(u16 *) 0x400004a     = (*(u16 *) 0x400004a & ~0x3f) | 0x3f;
    *(u16 *) 0x4000040     = 0x18e8;
    *(u16 *) 0x4000044     = 0x96c0;
    *(u32 *) 0x4000000     = (*(u32 *) 0x4000000 & ~0xe000) | 0x2000;
    func_ov112_020e3bc0();
    func_ov112_020e42d0(0);
    func_ov112_020e3c24(0x50, 0x10, 0x7c, 1);
    if (data_ov112_020ec568.w.a == 0) {
        func_ov112_020e3c24(0xf0, 0x10, 0xb, 1);
    }
    func_ov112_020e3c24(0x6c, 0x14, func_ov112_020e7bb8(data_ov112_020ec568.w.f23, 0) + 0x27, 1);
    func_ov112_020e3c24(0x84, 0x14, func_ov112_020e7bb8(data_ov112_020ec568.w.f23, 1) + 0x29, 1);
    func_ov112_020e3c24(0x9c, 0x14, func_ov112_020e7bb8(data_ov112_020ec568.w.f23, 2) + 0x2b, 1);
    if (data_ov112_020ec564[3] != 0) {
        func_ov112_020e3c24(0xb4, 0x14, func_ov112_020e7bb8(data_ov112_020ec568.w.f23, 3) + 0x2d, 1);
    }
    func_ov112_020e3c24(0xd4, 0x14, data_ov112_020ec568.w.f28 + 0x2f, 1);
    func_ov112_020e3c24(0xc, 0x2c, func_ov112_020e7bb8(data_ov112_020ec568.w.f19, 6) + 0x19, 1);
    func_ov112_020e3c24(0xc, 0x44, func_ov112_020e7bb8(data_ov112_020ec568.w.f19, 7) + 0x1b, 1);
    func_ov112_020e3c24(0xc, 0x5c, func_ov112_020e7bb8(data_ov112_020ec568.w.f19, 8) + 0x25, 1);
    func_ov112_020e3c24(0xf4, 0x2c, func_ov112_020e7c48(data_ov112_020ec568.w.f26, 1) + 0x39, 1);
    func_ov112_020e3c24(0xf4, 0x94, func_ov112_020e7c48(data_ov112_020ec568.w.f26, 2) + 0x3b, 1);
    if (data_ov112_020ec9fc[0xd55] != 0) {
        func_ov112_020e4168(0, 0, 0x40);
        func_ov112_020e4168(0, 0x20, 0xc0);
    }
    func_ov112_020e8310();
    func_ov112_020e6ca8();
    func_ov112_020e3b64(0, 0x400);
    if (data_ov112_020ec568.w.b == 0) {
        return;
    }
    data_ov112_020ec568.w.b = 0;
    func_ov112_020e48c0(3, 2, data_ov112_020ec568.w.f23 + 2, 0, 0, 0xa);
    *(u32 *) 0x4000010 = 6;
    if (((H *) data_ov112_020ec9fc)->d4c != 0) {
        func_ov112_020e4728(5, 0x15, ((H *) data_ov112_020ec9fc)->d4c, 0, 0);
    } else if (((H *) data_ov112_020ec9fc)->d44 != 0) {
        func_ov112_020e4858(5, 0x15, ((H *) data_ov112_020ec9fc)->d44, 0, 0);
    } else {
        func_ov112_020e4a3c(4, 0x15, 0x1c, 2, 0, 0);
    }
    func_ov112_020e6874(1);
}
