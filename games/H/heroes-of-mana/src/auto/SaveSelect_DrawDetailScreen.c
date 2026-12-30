/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 pad1 : 8;
    u32 f8 : 5;
    u32 f13 : 3;
    u32 pad2 : 16;
} Dc;
typedef struct {
    u32 w;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
} Z;
typedef struct {
    u8 pad[0x514];
    u32 lo : 8;
    u32 f8 : 1;
    u32 f9 : 1;
    u32 f10 : 1;
    u32 hi : 21;
    u32 top : 8;
} T;
typedef struct {
    u8 pad[0x1e];
    s16 v;
} Y;

extern void MIi_CpuCopy16(void *, void *, s32);
extern void SaveSelect_TransferSubOam(s32, s32);
extern void SaveSelect_ResetOamBuffer(void);
extern void SaveSelect_DrawAnimCell(s32, s32, s32, s32);
extern s32 SaveSelect_IsButtonPressed(s32);
extern void SaveSelect_DrawSummaryScrollbar(void);
extern s32 data_ov114_020e610c[];
extern T data_ov114_020e6148;
extern u8 data_ov114_020e6158;
extern u8 data_ov114_020e6558;
extern Y data_ov114_020e6648;
extern struct {
    u32 lo : 8;
    u32 hi : 24;
} data_ov114_020e665c;

void SaveSelect_DrawDetailScreen(void) {
    u32 t;
    u32 w;

    *(u32 *) 0x4001010                           = 0x01FF0000 & (data_ov114_020e6648.v << 0x10);
    *(u32 *) ((u8 *) &data_ov114_020e6148 + 4)   = 1;
    *(u32 *) ((u8 *) &data_ov114_020e6148 + 0xC) = 0x200;
    *(u16 *) 0x4001048                           = (*(u16 *) 0x4001048 & ~0x3F) | 0x3F;
    *(u16 *) 0x400104A                           = (*(u16 *) 0x400104A & ~0x3F) | 0x3E;
    *(u16 *) 0x4001040                           = 0x10E8;
    *(u16 *) 0x4001044                           = 0x28A8;
    *(u32 *) 0x4001000                           = (*(u32 *) 0x4001000 & ~0xE000) | 0x2000;
    SaveSelect_ResetOamBuffer();
    if (*(u32 *) ((u8 *) &data_ov114_020e6148 + 0x514) << 0x17 >> 0x1F) {
        SaveSelect_DrawAnimCell(0xF0, 0x10, 0x1B, 0);
    }
    t = *(u32 *) ((u8 *) &data_ov114_020e6148 + 0x518) >> 0x18;
    if (t != 0xF && data_ov114_020e610c[t] != -1) {
        SaveSelect_DrawAnimCell(0xF4, 0xAC, SaveSelect_IsButtonPressed(1) + 0x11, 0);
        SaveSelect_DrawAnimCell(0xF4, 0x2C, SaveSelect_IsButtonPressed(0) + 0xF, 0);
        SaveSelect_DrawSummaryScrollbar();
        MIi_CpuCopy16(&data_ov114_020e6558,
                      &data_ov114_020e6158 + (*(u32 *) ((u8 *) &data_ov114_020e6148 + 0x514) << 0x18 >> 0x15), 0x80);
        data_ov114_020e665c.lo = data_ov114_020e665c.lo + 0x10;
        *(u32 *) 0x04001000    = (*(u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    } else {
        *(u32 *) 0x04001000 = (*(u32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    }
    SaveSelect_TransferSubOam(0, 0x400);
    if (data_ov114_020e6148.f10) {
        data_ov114_020e6148.f10 = 0;
    }
}
