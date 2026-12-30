#include "m2c.h"

typedef struct {
    u32 idx : 8;
    u32 mid : 16;
    u32 a : 1;
    u32 mid2 : 1;
    u32 b : 1;
    u32 rest : 5;
} Flags;

typedef struct {
    u8 pad0[4];
    s32 f4;
    u8 pad1[4];
    s32 fC;
    u8 pad2[0xaac - 0x10];
    Flags fl;
} D;

typedef struct {
    u32 lo : 8;
    u32 hi : 24;
} Lo8;

void MIi_CpuCopy16(void *, void *, u32);
void Memo_CopySubOam(s32, s32);
void Memo_ClearOam();
void Memo_DrawAnimSprite(s32, s32, s32, s32);
s32 Memo_IsButtonActive(s32);
void Memo_DrawScrollbar(void *);
extern s16 data_ov117_020ebfc8[];
extern u8 data_ov117_020ebfcc[];
extern D data_ov117_020ed4c0;
extern u8 data_ov117_020ed4d0[];
extern u8 data_ov117_020ed8d0[];
extern Lo8 data_ov117_020edf6c;

void Memo_DrawMissionInfoPage(void) {
    data_ov117_020ed4c0.f4 = 1;
    data_ov117_020ed4c0.fC = 1;
    *(s32 *) 0x04001010    = 0x01FF0000 & (data_ov117_020ebfc8[3] << 16);
    *(u16 *) 0x04001048    = (*(u16 *) 0x04001048 & ~0x3F) | 0x3F;
    *(u16 *) 0x0400104A    = (*(u16 *) 0x0400104A & ~0x3F) | 0x3E;
    *(s16 *) 0x04001040    = 0x10E8;
    *(s16 *) 0x04001044    = 0x28A8;
    *(s32 *) 0x04001000    = (*(s32 *) 0x04001000 & ~0xE000) | 0x2000;
    Memo_ClearOam();
    if (data_ov117_020ed4c0.fl.a != 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x13) + 0xF, 0);
    Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x14) + 0x11, 0);
    Memo_DrawScrollbar(data_ov117_020ebfcc);
    MIi_CpuCopy16(data_ov117_020ed8d0, data_ov117_020ed4d0 + data_ov117_020ed4c0.fl.idx * 8, 0x80);
    data_ov117_020edf6c.lo = data_ov117_020edf6c.lo + 0x10;
    Memo_CopySubOam(0, 0x400);
    if (data_ov117_020ed4c0.fl.b != 0) {
        data_ov117_020ed4c0.fl.b = 0;
    }
}
