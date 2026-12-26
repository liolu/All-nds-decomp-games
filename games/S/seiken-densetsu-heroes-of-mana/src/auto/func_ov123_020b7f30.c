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

u8 func_ov123_020c5468(s32);
void func_ov123_020c71e4(s32, void *);
void func_ov123_020c6a54(void *);
void func_ov123_020be058(void);
void func_ov123_020c573c(s32);
void func_ov123_020aa2fc(void);
s32 func_ov123_020a9f34(void);
void func_ov123_020bd9c8(void);
void func_ov123_020c447c(void *);
void func_ov123_020aa254(void *, void *);
void func_ov123_020c5f78(s32, s32);
void func_ov123_020ae04c(s32, s32);
void func_ov123_020ae088(s32, s32);
void func_ov123_020ae09c(void *);
Save *func_ov123_020bf244(void);
u8 func_ov123_020a1488(u8 *);
void func_ov123_020bed04(u8);
void func_ov123_020c6070(Scene **);
void MI_CpuFill8(void *, u8, u32);
void GX_LoadOBJPltt(void *, u32, u32);
void func_ov123_020b5270(void);
void func_ov123_020b6028(void);
void func_ov123_020bc4a8(void);
void func_ov123_020b9290(void);
void func_ov123_020bb7f4(void);
void func_ov123_020bbfa4(void);
extern Scene *data_ov123_020dfb34;
extern u8 data_ov123_020d9818[];
extern u8 data_ov123_020dfb28;

void func_ov123_020b7f30(void) {
    s32 i;
    u32 st;
    s32 idx;
    Save *s;

    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020c71e4(0, data_ov123_020dfb34->unk_0);
    func_ov123_020c71e4(1, data_ov123_020dfb34->unk_3c);
    for (i = 0; i < 7; i++) {
        func_ov123_020c6a54(data_ov123_020dfb34->unk_18[i]);
    }
    if (data_ov123_020dfb34->unk_34 != NULL) {
        func_ov123_020c6a54(data_ov123_020dfb34->unk_34);
    }
    func_ov123_020be058();
    func_ov123_020c573c(0);
    func_ov123_020aa2fc();
    if (data_ov123_020dfb34->unk_40 != 12) {
        func_ov123_020a9f34();
    }
    func_ov123_020bd9c8();
    func_ov123_020c447c(data_ov123_020dfb34->unk_8);
    for (i = 0; i < 2; i++) {
        func_ov123_020c447c(data_ov123_020dfb34->unk_c[i]);
    }
    func_ov123_020aa254(data_ov123_020d9818, GX_LoadOBJPltt);
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x1d);
    *(volatile u32 *) 0x4000010 = 0;
    *(volatile u32 *) 0x4000018 = 0;
    *(volatile u16 *) 0x400000c = (*(volatile u16 *) 0x400000c & 0x43) | 0xe10;
    st                          = data_ov123_020dfb34->unk_40;
    switch (st) {
        case 0:
        case 1:
            func_ov123_020ae04c(st, 0);
            func_ov123_020ae088(2, 0);
            func_ov123_020ae09c(func_ov123_020b5270);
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
            func_ov123_020ae088(2, 0);
            func_ov123_020ae04c(idx, 0);
            func_ov123_020ae09c(func_ov123_020b6028);
            break;
        case 11:
            s         = func_ov123_020bf244();
            s->unk_d0 = func_ov123_020a1488(s->unk_f0);
            if (s->unk_f5 != 0) {
                MI_CpuFill8(s->unk_c0, 0, 4);
                MI_CpuFill8(s->unk_c4, 0, 4);
                MI_CpuFill8(s->unk_f0, 0, 4);
                s->unk_d0 = 0;
            }
            if (s->unk_f6 != 0) {
                MI_CpuFill8(s->unk_c8, 0, 8);
            }
            func_ov123_020ae088(2, 0);
            func_ov123_020ae04c(0, 0);
            func_ov123_020ae09c(func_ov123_020bc4a8);
            break;
        case 12:
            func_ov123_020ae088(0, 0);
            func_ov123_020ae09c(func_ov123_020b9290);
            break;
        case 13:
            if (data_ov123_020dfb28 == 0) {
                func_ov123_020ae088(2, 1);
                func_ov123_020ae09c(func_ov123_020bb7f4);
            } else {
                func_ov123_020bed04(func_ov123_020bf244()->unk_f4);
                func_ov123_020ae088(0, 1);
                func_ov123_020ae09c(func_ov123_020bbfa4);
            }
            break;
    }
    func_ov123_020c6070(&data_ov123_020dfb34);
}
