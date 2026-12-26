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

extern P *data_0203673c;
extern Q data_ov120_020f46bc;
void GX_SetBankForBG(s32);
void func_ov120_020e9d3c(void);
void func_ov120_020e9e08(void);
s32 func_ov120_020ea818(void);
void func_ov120_020eaa44(void);
void func_ov120_020ea614(void);
void func_ov120_020f0024(void);
void func_ov120_020f00b8(void);
void func_ov120_020eb0dc(s32, s32);
s32 func_ov120_020eb61c(void);
void func_ov120_020eb180(s32, s32);
void func_ov120_020ea934(void);

s32 func_ov120_020e9b64(void) {
    s32 r4;
    s32 i;
    u32 acc;

    func_ov120_020e9d3c();
    func_ov120_020e9e08();
    if (func_ov120_020ea818() != 1) {
        return -1;
    }
    func_ov120_020eaa44();
    data_ov120_020f46bc.f &= ~0x1000000;
    data_ov120_020f46bc.f &= ~0x400000;
    func_ov120_020ea614();
    i   = 0;
    acc = 0;
    do {
        acc |= data_0203673c->p->a[i];
        i++;
    } while (i < 2);
    if (acc == 0) {
        r4 = -1;
    } else {
        func_ov120_020f0024();
        func_ov120_020f00b8();
        func_ov120_020eb0dc(-16, 3);
        r4 = func_ov120_020eb61c();
        func_ov120_020eb180(-16, 3);
    }
    func_ov120_020ea934();
    func_ov120_020e9d3c();
    GX_SetBankForBG(1);
    return r4;
}
