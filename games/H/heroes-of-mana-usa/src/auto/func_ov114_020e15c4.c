#include "m2c.h"

void BGM_Fade(s32);
void GX_SetBankForBG(s32);
void func_02003734(s32, s32);
void func_0200378c(s32, s32);
void func_020038ac(s32);
void func_02003948(s32, s32);
void func_ov114_020e14e0(s32);
void func_ov114_020e1748(void);
void func_ov114_020e1c30(void);
void func_ov114_020e1cfc(void);
void func_ov114_020e24fc(void);
void func_ov114_020e2558(s32, s32);
void func_ov114_020e25fc(s32, s32);
s32 func_ov114_020e280c(void);
void func_ov114_020e2f38(void);
s32 func_ov114_020e2fc0(void);
void func_ov114_020e3078(void);
void func_ov114_020e4a88(void);
void func_ov114_020e4ad4(void);
void func_ov114_020e4b20(void);
s32 func_ov114_020e5188(void);

typedef struct {
    u8 pad[0xA0];
    s32 bgm;
} G;
typedef struct {
    u8 pad[0x14];
    u32 f14;
    u8 pad2[0x188];
    s32 v1a0;
} H;
typedef struct {
    u8 pad[0x514];
    u32 flags;
} D;

extern G *data_0203678c;
extern H *data_ov000_02051548;
extern D data_ov114_020e6128;

s32 func_ov114_020e15c4(s32 arg0) {
    s32 r4;
    s32 r5;
    s32 r6;

    data_ov114_020e6128.flags = (data_ov114_020e6128.flags & ~0x200000) | ((u32) (arg0 << 0x1F) >> 0xA);
    r6                        = data_0203678c->bgm;
    if ((r6 == 3) && (r6 != 0x26)) {
        BGM_Fade(1);
        func_02003948(0x26, 0);
        func_020038ac(0x26);
    }
    func_02003734(0x7F, 0xA);
    func_0200378c(0x7F, 0xA);
    func_ov114_020e1c30();
    func_ov114_020e1cfc();
    if (func_ov114_020e2fc0() != 1) {
        return 3;
    }
    if (data_ov000_02051548 != NULL) {
        data_ov000_02051548->f14 = data_ov000_02051548->f14 & ~0x100000;
    }
    func_ov114_020e24fc();
    func_ov114_020e1748();
    if (func_ov114_020e5188() == 0) {
        func_ov114_020e3078();
        func_ov114_020e14e0(0);
        return 3;
    }
    func_ov114_020e2f38();
    func_ov114_020e4b20();
    func_ov114_020e4a88();
    func_ov114_020e4ad4();
    func_ov114_020e2558(-0x10, 3);
    r4 = func_ov114_020e280c();
    if (data_ov000_02051548 != NULL) {
        r5 = data_ov000_02051548->v1a0;
    }
    func_ov114_020e25fc(-0x10, 3);
    func_ov114_020e3078();
    func_ov114_020e1c30();
    GX_SetBankForBG(1);
    if ((data_0203678c->bgm != r6) && (((u32) (data_ov114_020e6128.flags << 9) >> 0x1F) == 0)) {
        BGM_Fade(1);
        func_02003948(r6, 0);
        func_020038ac(r6);
        BGM_Fade(0);
    }
    if (data_ov000_02051548 != NULL) {
        data_ov000_02051548->v1a0 = r5;
    }
    return r4;
}
