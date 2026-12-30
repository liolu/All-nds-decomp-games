/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 a0;
    u8 a1;
    u8 a2;
    u8 unk_3[5];
    u8 a8;
    u8 unk_9;
    u8 aa;
    u8 ab;
    u8 ac;
    u8 ad;
    u8 unk_e[2];
    u8 blk[0x10];
} Src121;

typedef struct {
    u8 blk[0x14];
    s16 h14;
    u8 unk_16[0x4C - 0x16];
    u32 lo4c : 16;
    u32 hi4c : 16;
    u32 lo50 : 16;
    u32 hi50 : 16;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 unk_2 : 8;
    u32 f10 : 4;
    u32 f14 : 4;
    u32 f18 : 4;
    u32 rest : 10;
    u8 unk_58[4];
} Rec121;

typedef struct {
    u32 hdr;
    Rec121 r[2];
    u8 pad[0x2B8 - 0xBC];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 rest : 28;
    u8 unk_2bc[0x344 - 0x2BC];
} St121;

typedef struct {
    u16 h0;
    u16 unk_2;
    u32 unk_4 : 18;
    u32 b18 : 1;
    u32 rest : 13;
} T121;

typedef struct {
    u8 pad[0xA40];
    s32 mode;
    u8 unk_44[8];
    u32 busy : 1;
    u32 rest : 31;
} G121;

void MIi_CpuCopy16(const void *src, void *dst, u32 n);
s32 Wireless_GetNameLength(void *p);
void Wireless_EnterScreenMode(void);
void Wireless_DrawMainScreenByMode(void);
void Wireless_DrawSubScreenByMode(void);
void Wireless_FadeIn(s32 a, s32 b, s32 c);

extern G121 data_ov121_020f1b60;
extern St121 data_ov121_020f0b60;
extern T121 data_ov121_020f0aac;
extern Src121 data_ov003_020b11cc[2];

void Wireless_OpenScreen(s32 mode, s32 prev) {
    data_ov121_020f1b60.busy = 1;
    switch (mode) {
        case 0x1:
            data_ov121_020f0b60.b1 = 0;
            break;
        case 0x20:
            data_ov121_020f0aac.b18 = 0;
        case 0x200:
            data_ov121_020f0b60.b3       = 1;
            data_ov121_020f0aac.h0       = data_ov003_020b11cc[0].a0;
            data_ov121_020f0b60.r[0].f10 = data_ov003_020b11cc[0].a1;
            data_ov121_020f0b60.r[0].f18 = data_ov003_020b11cc[0].a2;
            data_ov121_020f0b60.r[0].b1  = data_ov003_020b11cc[0].aa;
            data_ov121_020f0b60.r[0].f14 = data_ov003_020b11cc[0].a8;
            MIi_CpuCopy16(data_ov003_020b11cc[0].blk, data_ov121_020f0b60.r[0].blk, 0x14);
            data_ov121_020f0b60.r[0].h14  = Wireless_GetNameLength(data_ov121_020f0b60.r[0].blk);
            data_ov121_020f0b60.r[0].lo4c = data_ov003_020b11cc[0].ab + data_ov003_020b11cc[0].ac + data_ov003_020b11cc[0].ad;
            data_ov121_020f0b60.r[0].hi4c = data_ov003_020b11cc[0].ab;
            data_ov121_020f0b60.r[0].lo50 = data_ov003_020b11cc[0].ac;
            data_ov121_020f0b60.r[1].b1   = data_ov003_020b11cc[1].aa;
            data_ov121_020f0b60.r[1].f14  = data_ov003_020b11cc[1].a8;
            MIi_CpuCopy16(data_ov003_020b11cc[1].blk, data_ov121_020f0b60.r[1].blk, 0x14);
            data_ov121_020f0b60.r[1].h14  = Wireless_GetNameLength(data_ov121_020f0b60.r[1].blk);
            data_ov121_020f0b60.r[1].lo4c = data_ov003_020b11cc[1].ab + data_ov003_020b11cc[1].ac + data_ov003_020b11cc[1].ad;
            data_ov121_020f0b60.r[1].hi4c = data_ov003_020b11cc[1].ab;
            data_ov121_020f0b60.r[1].lo50 = data_ov003_020b11cc[1].ac;
            break;
    }
    if (prev != 0x40000000) {
        data_ov121_020f1b60.mode = prev;
        Wireless_EnterScreenMode();
    }
    data_ov121_020f1b60.mode = mode;
    Wireless_EnterScreenMode();
    Wireless_DrawMainScreenByMode();
    Wireless_DrawSubScreenByMode();
    Wireless_FadeIn(-0x10, 3, 1);
    data_ov121_020f1b60.busy = 0;
}
