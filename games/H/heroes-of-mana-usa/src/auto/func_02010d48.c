/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200fa98(void);
void func_0200faac(s32);
void func_02010b78(s32);
void func_0200e804(void *, u32);
s32 func_020118cc(s32, s32, s32);
void func_0200fafc(s32);
void func_020110a8(void);

typedef struct {
    s32 head;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
} SndFreeList;

extern SndFreeList data_020389e0;
extern u8 data_02038cc0[];
extern s32 data_02038a04[];

s32 func_02010d48(s32 arg0) {
    s32 saved;
    u32 i;
    u32 val;

    saved = func_0200fa98();
    if (data_020389e0.f8 == 0) {
        func_0200faac(saved);
        return 1;
    }
    if (data_020389e0.f1C >= 8) {
        if (!(arg0 & 1)) {
            func_0200faac(saved);
            return 0;
        }
        do {
            func_02010b78(1);
        } while (data_020389e0.f1C >= 8);
    }
    func_0200e804(data_02038cc0, 0x1800);
    if (func_020118cc(7, data_020389e0.f8, 0) < 0) {
        if (!(arg0 & 1)) {
            func_0200faac(saved);
            return 0;
        }
        while (func_020118cc(7, data_020389e0.f8, 0) < 0) {
            func_0200faac(saved);
            func_0200fafc(0x64);
            saved = func_0200fa98();
        }
    }
    if (arg0 & 2) {
        func_020110a8();
    }
    data_02038a04[data_020389e0.f18] = data_020389e0.f8;
    data_020389e0.f18 += 1;
    if (data_020389e0.f18 > 8) {
        data_020389e0.f18 = 0;
    }
    data_020389e0.f8 = 0;
    data_020389e0.fC = 0;
    data_020389e0.f1C++;
    data_020389e0.f20++;
    func_0200faac(saved);
    return 1;
}
