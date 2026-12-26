#include "m2c.h"

void BGM_Fade(s32);
void GX_SetBankForBG(s32);
void func_02003734(s32, s32);
void func_0200378c(s32, s32);
void func_020038ac(s32);
void func_02003948(s32, s32);
void func_ov114_020dc600(s32);
void func_ov114_020dc868(void);
void func_ov114_020dcd50(void);
void func_ov114_020dce1c(void);
void func_ov114_020dd61c(void);
void func_ov114_020dd678(s32, s32);
void func_ov114_020dd71c(s32, s32);
s32 func_ov114_020dd92c(void);
void func_ov114_020de058(void);
s32 func_ov114_020de0e0(void);
void func_ov114_020de198(void);
void func_ov114_020dfba8(void);
void func_ov114_020dfbf4(void);
void func_ov114_020dfc40(void);
s32 func_ov114_020e02a8(void);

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

extern G *data_02038588;
extern H *data_ov000_0204d468;
extern D data_ov114_020e11e8;

s32 func_ov114_020dc6e4(s32 arg0) {
    s32 r4;
    s32 r5;
    s32 r6;

    data_ov114_020e11e8.flags = (data_ov114_020e11e8.flags & ~0x200000) | ((u32) (arg0 << 0x1F) >> 0xA);
    r6                        = data_02038588->bgm;
    if ((r6 == 3) && (r6 != 0x26)) {
        BGM_Fade(1);
        func_02003948(0x26, 0);
        func_020038ac(0x26);
    }
    func_02003734(0x7F, 0xA);
    func_0200378c(0x7F, 0xA);
    func_ov114_020dcd50();
    func_ov114_020dce1c();
    if (func_ov114_020de0e0() != 1) {
        return 3;
    }
    if (data_ov000_0204d468 != NULL) {
        data_ov000_0204d468->f14 = data_ov000_0204d468->f14 & ~0x100000;
    }
    func_ov114_020dd61c();
    func_ov114_020dc868();
    if (func_ov114_020e02a8() == 0) {
        func_ov114_020de198();
        func_ov114_020dc600(0);
        return 3;
    }
    func_ov114_020de058();
    func_ov114_020dfc40();
    func_ov114_020dfba8();
    func_ov114_020dfbf4();
    func_ov114_020dd678(-0x10, 3);
    r4 = func_ov114_020dd92c();
    if (data_ov000_0204d468 != NULL) {
        r5 = data_ov000_0204d468->v1a0;
    }
    func_ov114_020dd71c(-0x10, 3);
    func_ov114_020de198();
    func_ov114_020dcd50();
    GX_SetBankForBG(1);
    if ((data_02038588->bgm != r6) && (((u32) (data_ov114_020e11e8.flags << 9) >> 0x1F) == 0)) {
        BGM_Fade(1);
        func_02003948(r6, 0);
        func_020038ac(r6);
        BGM_Fade(0);
    }
    if (data_ov000_0204d468 != NULL) {
        data_ov000_0204d468->v1a0 = r5;
    }
    return r4;
}
