#include "m2c.h"

typedef struct {
    u8 pad[0x1090];
    u32 a[2];
} W;

typedef struct {
    u8 pad[0x2c];
    W *p;
} P;

typedef struct {
    u8 pad[0xa14];
    u32 f;
} Q;

extern P *data_02038538;
extern Q data_ov120_020ef63c;
void GX_SetBankForBG(s32);
void func_ov120_020e4e1c(void);
void func_ov120_020e4ee8(void);
s32 func_ov120_020e58f8(void);
void func_ov120_020e5b24(void);
void func_ov120_020e56f4(void);
void func_ov120_020eb088(void);
void func_ov120_020eb11c(void);
void func_ov120_020e6170(s32, s32);
s32 func_ov120_020e66b0(void);
void func_ov120_020e6214(s32, s32);
void func_ov120_020e5a14(void);

s32 func_ov120_020e4c44(void) {
    s32 r4;
    s32 i;
    u32 acc;

    func_ov120_020e4e1c();
    func_ov120_020e4ee8();
    if (func_ov120_020e58f8() != 1) {
        return -1;
    }
    func_ov120_020e5b24();
    data_ov120_020ef63c.f &= ~0x1000000;
    data_ov120_020ef63c.f &= ~0x400000;
    func_ov120_020e56f4();
    i   = 0;
    acc = 0;
    do {
        acc |= data_02038538->p->a[i];
        i++;
    } while (i < 2);
    if (acc == 0) {
        r4 = -1;
    } else {
        func_ov120_020eb088();
        func_ov120_020eb11c();
        func_ov120_020e6170(-16, 3);
        r4 = func_ov120_020e66b0();
        func_ov120_020e6214(-16, 3);
    }
    func_ov120_020e5a14();
    func_ov120_020e4e1c();
    GX_SetBankForBG(1);
    return r4;
}
