/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x590];
    void *p590;
    void *p594;
    u8 pad598[0x9A2 - 0x598];
    u8 b9a2;
    u8 b9a3;
    u8 b9a4;
    u8 b9a5;
    u8 pad9a6[2];
    u32 lo : 8;
    u32 mid : 8;
    u32 p16 : 1;
    u32 b17 : 1;
    u32 p18 : 2;
    u32 b20 : 1;
    u32 b21 : 1;
    u32 rest : 10;
} Gm;

typedef struct {
    u16 lo : 8;
    u16 hi : 8;
} H16;

typedef struct {
    u8 pad[0xA0];
    u16 ha0;
    u8 pada2[4];
    u16 ha6;
    u8 pada8[8];
    u16 hb0;
    H16 hb2;
} Aa;

extern Gm data_ov116_020e22a8;
extern Aa data_ov116_020e2ba8;

u8 *G2_GetBG0ScrPtr(void);
u8 *G2_GetBG1ScrPtr(void);
void Result_DrawRewardTexts(s32 a);
void Result_DrawStatsTable(s32 a, s32 b);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
void MIi_CpuCopy16(const void *src, void *dst, u32 n);

void Result_SwitchPage(void) {
    u8 *p;

    data_ov116_020e22a8.mid    = 0x10;
    data_ov116_020e2ba8.hb2.lo = 0x10;
    data_ov116_020e2ba8.ha0    = 0;
    data_ov116_020e22a8.b9a2   = 0;
    data_ov116_020e22a8.b9a3   = 0;
    data_ov116_020e22a8.b9a4   = 8;
    data_ov116_020e22a8.b9a5   = 0;
    data_ov116_020e2ba8.ha6    = 0;
    data_ov116_020e2ba8.hb0    = 0;
    data_ov116_020e22a8.b20    = 0;
    data_ov116_020e22a8.b21    = 0;
    switch (data_ov116_020e22a8.lo) {
        case 1:
            MIi_CpuClear16(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
            Result_DrawRewardTexts(0x20);
            p = G2_GetBG0ScrPtr();
            MIi_CpuCopy16(G2_GetBG0ScrPtr() + 0x800, p, 0x800);
            MIi_CpuCopy16(data_ov116_020e22a8.p590, G2_GetBG1ScrPtr(), 0x800);
            *(volatile u32 *) 0x04000010 = 0x1FE0000;
            *(volatile u32 *) 0x04000000 &= ~0xE000;
            break;
        case 2:
            MIi_CpuClear16(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
            Result_DrawStatsTable(0x20, 6);
            p = G2_GetBG0ScrPtr();
            MIi_CpuCopy16(G2_GetBG0ScrPtr() + 0x800, p, 0x800);
            *(volatile u32 *) 0x04000010 = 0x1FD0000;
            MIi_CpuClear16(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(data_ov116_020e22a8.p594, G2_GetBG1ScrPtr(), 0x800);
            break;
    }
    data_ov116_020e22a8.b17 = 1;
}
