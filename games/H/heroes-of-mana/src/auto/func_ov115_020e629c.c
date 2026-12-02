/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *G2_GetBG2ScrPtr(void);
void G2x_SetBlendBrightness_(volatile u16 *reg, s32 plane, s32 bright);
void GXx_SetMasterBrightness_(volatile u16 *reg, s32 bright);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
u8 *func_0200a7b8(void);
void func_0200acd8(volatile u16 *reg, s32 a, s32 b, s32 c, s32 d);
void func_ov115_020e17e0(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov115_020e27c4(s32 a, s32 b);
void func_ov115_020e2868(s32 a, s32 b);
void func_ov115_020e625c(void);
void func_ov115_020e675c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

typedef struct {
    s32 f0;
    u8 pad[0x864];
    void *buf;
} St;
extern St data_ov115_020e9160;

static inline void SetVisibleWnd(s32 w) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (w << 13);
}

static inline void SetMasterBrightness(s32 b) {
    GXx_SetMasterBrightness_((volatile u16 *) 0x0400006C, b);
}

static inline void SetBlendBrightness(s32 plane, s32 b) {
    G2x_SetBlendBrightness_((volatile u16 *) 0x04000050, plane, b);
}

void func_ov115_020e629c(s32 arg0) {
    u8 *tmp;
    void *scr;

    func_ov115_020e2868(-6, 1);
    *(volatile u16 *) 0x04000050 = 0;
    G2x_SetBlendBrightness_((volatile u16 *) 0x04000050, 0x1B, -6);
    SetMasterBrightness(0);
    tmp = func_0200a7b8();
    MIi_CpuCopy16(G2_GetBG2ScrPtr(), tmp + 0x800, 0x800);
    MIi_CpuCopy16(data_ov115_020e9160.buf, G2_GetBG2ScrPtr(), 0x800);
    data_ov115_020e9160.f0 = 0x200;
    func_ov115_020e675c(3, 9, arg0, 1, 2, 0);
    func_ov115_020e17e0(0, 1, 2, 0, 3);
    *(volatile u16 *) 0x04000048 = (u16) ((*(volatile u16 *) 0x04000048 & ~0x3F) | 0x1F);
    *(volatile u16 *) 0x0400004A = (u16) ((*(volatile u16 *) 0x0400004A & ~0x3F) | 0x3F);
    *(volatile u16 *) 0x04000040 = 0x10F8;
    *(volatile u16 *) 0x04000044 = 0x4088;
    SetVisibleWnd(1);
    func_ov115_020e625c();
    SetVisibleWnd(0);
    SetMasterBrightness(-6);
    SetBlendBrightness(0x1B, 0);
    func_0200acd8((volatile u16 *) 0x04000050, 4, 8, 9, 0xE);
    func_ov115_020e17e0(0, 0, 1, 2, 3);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    scr                          = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(func_0200a7b8() + 0x800, scr, 0x800);
    func_ov115_020e27c4(-6, 1);
}
