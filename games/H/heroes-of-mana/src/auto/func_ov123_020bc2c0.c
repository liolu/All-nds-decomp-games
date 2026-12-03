/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    void *unk_0;
    u8 unk_4[4];
    void *unk_8;
    void *unk_c[2];
    u8 unk_14[4];
    void *unk_18[7];
    void *unk_34;
    u8 unk_38[4];
    void *unk_3c;
    u8 unk_40;
} Scene;

typedef struct {
    u8 unk_0[0xc0];
    u8 unk_c0[4];
    u8 unk_c4[4];
    u8 unk_c8[8];
    u8 unk_d0;
    u8 unk_d1[0x1f];
    u8 unk_f0[4];
    u8 unk_f4;
    u8 unk_f5;
    u8 unk_f6;
} Save;

u8 func_ov123_020c9820(s32);
void func_ov123_020cb5ec(s32, void *);
void func_ov123_020cae80(void *);
void func_ov123_020c23e8(void);
void func_ov123_020c9af4(s32);
void func_ov123_020ae628(void);
s32 func_ov123_020ae260(void);
void func_ov123_020c1d58(void);
void func_ov123_020c8840(void *);
void func_ov123_020ae580(void *, void *);
void func_ov123_020ca3a4(s32, s32);
void func_ov123_020b23c0(s32, s32);
void func_ov123_020b23fc(s32, s32);
void func_ov123_020b2410(void *);
Save *func_ov123_020c35d4(void);
u8 func_ov123_020a57b4(u8 *);
void func_ov123_020c3094(u8);
void func_ov123_020ca49c(Scene **);
void MI_CpuFill8(void *, u8, u32);
void GX_LoadOBJPltt(void *, u32, u32);
void func_ov123_020b9600(void);
void func_ov123_020ba3b8(void);
void func_ov123_020c0838(void);
void func_ov123_020bd620(void);
void func_ov123_020bfb84(void);
void func_ov123_020c0334(void);
extern Scene *data_ov123_020e4674;
extern u8 data_ov123_020ddfb8[];
extern u8 data_ov123_020e4668;

void func_ov123_020bc2c0(void) {
    s32 i;
    u32 st;
    s32 idx;
    Save *s;

    if (func_ov123_020c9820(1) != 0) {
        return;
    }
    if (func_ov123_020c9820(0) != 0) {
        return;
    }
    func_ov123_020cb5ec(0, data_ov123_020e4674->unk_0);
    func_ov123_020cb5ec(1, data_ov123_020e4674->unk_3c);
    for (i = 0; i < 7; i++) {
        func_ov123_020cae80(data_ov123_020e4674->unk_18[i]);
    }
    if (data_ov123_020e4674->unk_34 != NULL) {
        func_ov123_020cae80(data_ov123_020e4674->unk_34);
    }
    func_ov123_020c23e8();
    func_ov123_020c9af4(0);
    func_ov123_020ae628();
    if (data_ov123_020e4674->unk_40 != 12) {
        func_ov123_020ae260();
    }
    func_ov123_020c1d58();
    func_ov123_020c8840(data_ov123_020e4674->unk_8);
    for (i = 0; i < 2; i++) {
        func_ov123_020c8840(data_ov123_020e4674->unk_c[i]);
    }
    func_ov123_020ae580(data_ov123_020ddfb8, GX_LoadOBJPltt);
    func_ov123_020ca3a4(1, 1);
    func_ov123_020ca3a4(0, 0x1d);
    *(volatile u32 *) 0x4000010 = 0;
    *(volatile u32 *) 0x4000018 = 0;
    *(volatile u16 *) 0x400000c = (*(volatile u16 *) 0x400000c & 0x43) | 0xe10;
    st                          = data_ov123_020e4674->unk_40;
    switch (st) {
        case 0:
        case 1:
            func_ov123_020b23c0(st, 0);
            func_ov123_020b23fc(2, 0);
            func_ov123_020b2410(func_ov123_020b9600);
            break;
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
            idx = st - 4;
            if (st >= 9) {
                idx -= 2;
            }
            func_ov123_020b23fc(2, 0);
            func_ov123_020b23c0(idx, 0);
            func_ov123_020b2410(func_ov123_020ba3b8);
            break;
        case 11:
            s         = func_ov123_020c35d4();
            s->unk_d0 = func_ov123_020a57b4(s->unk_f0);
            if (s->unk_f5 != 0) {
                MI_CpuFill8(s->unk_c0, 0, 4);
                MI_CpuFill8(s->unk_c4, 0, 4);
                MI_CpuFill8(s->unk_f0, 0, 4);
                s->unk_d0 = 0;
            }
            if (s->unk_f6 != 0) {
                MI_CpuFill8(s->unk_c8, 0, 8);
            }
            func_ov123_020b23fc(2, 0);
            func_ov123_020b23c0(0, 0);
            func_ov123_020b2410(func_ov123_020c0838);
            break;
        case 12:
            func_ov123_020b23fc(0, 0);
            func_ov123_020b2410(func_ov123_020bd620);
            break;
        case 13:
            if (data_ov123_020e4668 == 0) {
                func_ov123_020b23fc(2, 1);
                func_ov123_020b2410(func_ov123_020bfb84);
            } else {
                func_ov123_020c3094(func_ov123_020c35d4()->unk_f4);
                func_ov123_020b23fc(0, 1);
                func_ov123_020b2410(func_ov123_020c0334);
            }
            break;
    }
    func_ov123_020ca49c(&data_ov123_020e4674);
}
