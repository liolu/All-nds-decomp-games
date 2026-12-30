/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef volatile u16 vu16; // volatile: I/O registers 0x4001052/0x4000052
typedef volatile u32 vu32; // volatile: I/O register 0x4001000

void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
void MIi_CpuCopy16(const void *src, void *dst, u32 n);
void Sound_PlaySe(s32);
void *G2_GetBG0ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void G2x_SetBlendAlpha_(void *reg, s32 a, s32 b, s32 c, s32 d);
void Title_SetLogoFadeStep(s32);
void Title_CyclePromptPalette(s32);
s32 Title_IsScreenTouched(void);
void Title_DrawFileAnimCell(s32 x, s32 y, s32 a, s32 b, s32 c);
void Title_AnimatePaletteCycle(void);
void Title_SlideMenuButtons(void);
void Title_DrawMessage(s32, s32, s32, s32, s32, s32);

typedef struct {
    s32 cnt;
    s32 f4;
    s32 f8;
    s32 fc;
} Ctr;

typedef struct {
    u8 pad[0x410];
    u32 lo : 13;
    u32 f13 : 1;
    u32 f14 : 1;
    u32 rest : 17;
    u32 f414;
    void *p418;
    void *p41c;
    void *p420;
    u8 pad2[0xa38 - 0x424];
    s32 a38[5];
} Work;

extern s32 data_02036720_end;
extern s32 data_ov113_020e4940;
extern Work data_ov113_020e4944;
extern Ctr data_ov113_020e539c;

void Title_IntroStateMachine(void) {
    s32 i;
    u16 v;

    switch (data_ov113_020e4940) {
        case 0:
            for (i = 0; i < 5; i++) {
                data_ov113_020e4944.a38[i] = 0x100 + i * 0x40;
            }
            data_ov113_020e539c.cnt = 0;
            data_ov113_020e4940++;
            break;
        case 1:
            if (++data_ov113_020e539c.cnt > 0x28) {
                data_ov113_020e4940++;
            }
            break;
        case 2:
            G2x_SetBlendAlpha_((void *) 0x4001050, 0x12, 0x3f, 0, 0x10);
            MIi_CpuCopy16(data_ov113_020e4944.p420, G2S_GetBG1ScrPtr(), 0x800);
            data_ov113_020e4940++;
            data_ov113_020e539c.cnt = 0;
            break;
        case 3:
            i                   = data_ov113_020e539c.cnt >> 1;
            *(vu16 *) 0x4001052 = i | ((0x10 - i) << 8);
            if (++data_ov113_020e539c.cnt >> 1 > 0x10) {
                data_ov113_020e4940++;
                data_ov113_020e539c.cnt = 0;
            }
            break;
        case 4:
            G2x_SetBlendAlpha_((void *) 0x4001050, 0x10, 0x2f, 0x10, 0x10);
            Title_DrawFileAnimCell(data_ov113_020e539c.cnt - 0x80, 0x40, 3, 0, 0);
            Title_DrawFileAnimCell(-0x80 - data_ov113_020e539c.cnt, 0x78, 4, 0, 0);
            if ((data_ov113_020e539c.cnt += 0x12) > 0x200) {
                data_ov113_020e4940++;
                data_ov113_020e539c.cnt = 0;
                data_ov113_020e539c.fc  = 0;
                data_ov113_020e539c.f4  = 0;
                data_ov113_020e539c.f8  = 0;
            }
            break;
        case 5:
            Title_AnimatePaletteCycle();
            Title_DrawFileAnimCell(0x80, 0x5a, 1, 0, data_ov113_020e539c.cnt);
            if (++data_ov113_020e539c.cnt >= 0x74) {
                data_ov113_020e539c.cnt = 0;
                data_ov113_020e4940++;
                G2x_SetBlendAlpha_((void *) 0x4001050, 0x14, 0x2a, 0, 0x10);
                G2x_SetBlendAlpha_((void *) 0x4000050, 4, 0x2a, 0, 0x10);
            }
            if (data_ov113_020e539c.cnt >= 0x60) {
                Title_SetLogoFadeStep(data_ov113_020e539c.fc >> 2);
                data_ov113_020e539c.fc++;
            }
            break;
        case 6:
            MIi_CpuCopy16(data_ov113_020e4944.p418, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020e4944.p41c, G2S_GetBG2ScrPtr(), 0x800);
            Title_SetLogoFadeStep(data_ov113_020e539c.fc >> 2);
            data_ov113_020e539c.fc++;
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            v                   = (data_ov113_020e539c.cnt * 6) / 60 | ((0x10 - (data_ov113_020e539c.cnt * 4) / 60) << 8);
            *(vu16 *) 0x4000052 = v;
            *(vu16 *) 0x4001052 = v;
            if (++data_ov113_020e539c.cnt >= 0x3c) {
                data_ov113_020e4940++;
                data_ov113_020e539c.fc = 0;
                Title_DrawMessage(9, 0xc, 0x34, 2, 0, 0);
                data_02036720_end = 1;
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(data_ov113_020e539c.cnt);
            break;
        case 7:
            if (Title_IsScreenTouched() == 0) {
                data_ov113_020e4940++;
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(data_ov113_020e539c.cnt++);
            break;
        case 8:
            if (Title_IsScreenTouched() != 0) {
                data_ov113_020e4940++;
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(data_ov113_020e539c.cnt++);
            break;
        case 9:
            if (Title_IsScreenTouched() == 0) {
                Sound_PlaySe(0x66);
                data_ov113_020e4940++;
                MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(data_ov113_020e539c.cnt++);
            break;
        case 10:
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(data_ov113_020e539c.cnt++);
            if (data_ov113_020e4944.f13) {
                data_ov113_020e4940 = 0x15;
            } else {
                Title_SlideMenuButtons();
            }
            break;
        case 20:
            for (i = 0; i < 5; i++) {
                data_ov113_020e4944.a38[i] = 0;
            }
            data_ov113_020e4940 = 10;
            Title_SetLogoFadeStep(7);
            MIi_CpuCopy16(data_ov113_020e4944.p418, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020e4944.p41c, G2S_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020e4944.p420, G2S_GetBG1ScrPtr(), 0x800);
            G2x_SetBlendAlpha_((void *) 0x4001050, 0x14, 0x2a, 6, 0xc);
            G2x_SetBlendAlpha_((void *) 0x4000050, 4, 0x2a, 6, 0xc);
            break;
        case 21:
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(data_ov113_020e539c.cnt++);
            data_ov113_020e4944.f14 = 1;
            data_02036720_end       = 0;
            break;
        case 23:
            for (i = 0; i < 5; i++) {
                data_ov113_020e4944.a38[i] = 0;
            }
            data_ov113_020e4940 = 0x18;
            *(vu32 *) 0x4001000 = (*(vu32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy16(data_ov113_020e4944.p418, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020e4944.p41c, G2S_GetBG2ScrPtr(), 0x800);
            G2x_SetBlendAlpha_((void *) 0x4001050, 0x14, 0x2a, 6, 0xc);
            G2x_SetBlendAlpha_((void *) 0x4000050, 4, 0x2a, 6, 0xc);
            break;
        case 24:
            break;
    }
}
