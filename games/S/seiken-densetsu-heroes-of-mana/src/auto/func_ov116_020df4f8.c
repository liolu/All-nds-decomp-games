#include "m2c.h"

typedef struct W {
    s32 w0;
    u8 pad[0x598 - 4];
    s32 w598;
} W;
typedef struct B {
    u32 v : 8;
    u32 r : 24;
} B;
extern W data_ov116_020e22a8;
extern B data_ov116_020e2280;
void func_ov116_020dd378(s32, s32);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2_GetBG2ScrPtr(void);
void *G2S_GetBG2ScrPtr(void);
void MIi_CpuCopy16(s32, void *, s32);
void func_ov116_020dc6c0(s32, s32, s32, s32, s32);
void func_ov116_020df828(s32, s32, s32, s32, s32);
void func_ov116_020df8ec(s32, s32, s32, s32, s32);
void func_ov116_020df88c(s32, s32, s32, s32, s32);
void func_ov116_020df9b4(s32, s32, s32, s32, s32);
void func_ov116_020dec10(void);
void VBlankIntrWaitInGame(void);
s32 func_ov116_020df474(s32);
void func_ov116_020df404(void);
void func_0200af18(void *, s32, s32, s32, s32);
void func_ov116_020dd2d4(s32, s32);

void func_ov116_020df4f8(s32 a, s32 mode) {
    void *p;
    func_ov116_020dd378(-6, 1);
    *(u16 *) 0x4000050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4000050, 27, -6);
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1b00;
    MIi_CpuCopy16(data_ov116_020e22a8.w598, G2_GetBG2ScrPtr(), 0x800);
    func_ov116_020dc6c0(0, 1, 2, 0, 3);
    data_ov116_020e22a8.w0 = 0x200;
    switch (mode) {
        case 0:
            break;
        case 1:
            func_ov116_020df828(2, 8, a, 1, 2);
            func_ov116_020df8ec(2, 10, a, 1, 2);
            func_ov116_020df88c(2, 12, a, 1, 2);
            break;
        case 2:
            data_ov116_020e2280.v = 1;
            func_ov116_020dec10();
            func_ov116_020dc6c0(0, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            data_ov116_020e22a8.w0 = 0x260;
            func_ov116_020df9b4(2, 8, func_ov116_020df474(a), 1, 2);
            break;
    }
    VBlankIntrWaitInGame();
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    func_ov116_020df404();
    GXx_SetMasterBrightness_((void *) 0x400006c, -6);
    G2x_SetBlendBrightness_((void *) 0x4000050, 27, 0);
    func_0200af18((void *) 0x4000050, 4, 8, 9, 14);
    data_ov116_020e2280.v = 0;
    func_ov116_020dec10();
    func_ov116_020dc6c0(0, 0, 1, 2, 3);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    p                  = G2_GetBG2ScrPtr();
    MIi_CpuCopy16((s32) ((u8 *) G2S_GetBG2ScrPtr() + 0x800), p, 0x800);
    func_ov116_020dd2d4(-6, 1);
}
