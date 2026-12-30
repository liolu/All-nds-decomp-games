/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 a;
    u8 pad[0x854];
    u32 f858;
    u32 f85c;
    u8 pad2[8];
    void *f868;
} D;
extern D data_ov115_020e4220;
void Option_FadeOut(s32, s32);
void G2x_SetBlendBrightness_(volatile u16 *, s32, s32);
void GXx_SetMasterBrightness_(volatile s16 *, s32);
u8 *G2_GetBG0ScrPtr(void);
u8 *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Option_DrawMessage(s32, s32, s32, s32, s32, s32);
void Option_SetBgPriorities(s32, s32, s32, s32, s32);
void Option_RunFrame(void);
void Option_ShowSaveErrorForever(void) {
    u8 *p;
    Option_FadeOut(-6, 1);
    *(volatile u16 *) 0x4000050 = 0;
    G2x_SetBlendBrightness_((volatile u16 *) 0x4000050, 0x1B, -6);
    GXx_SetMasterBrightness_((volatile s16 *) 0x400006C, 0);
    p = G2_GetBG0ScrPtr();
    MIi_CpuCopy16(G2_GetBG2ScrPtr(), p + 0x800, 0x800);
    MIi_CpuCopy16(data_ov115_020e4220.f868, G2_GetBG2ScrPtr(), 0x800);
    data_ov115_020e4220.a = 0x200;
    Option_DrawMessage(2, 9, 0x3D, 1, 2, 0x1C);
    data_ov115_020e4220.f858 = (data_ov115_020e4220.f858 & ~0xFF00) | 0x8000;
    Option_SetBgPriorities(0, 1, 2, 0, 3);
    data_ov115_020e4220.f85c &= ~0x200000;

    while (1) {
        Option_RunFrame();
    }
}
