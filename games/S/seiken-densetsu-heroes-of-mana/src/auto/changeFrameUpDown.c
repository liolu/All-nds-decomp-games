/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 unk_0_1 : 31;
    u8 unk_4[0x10];
} FrameSub;

typedef struct {
    u8 unk_0[0x44];
    u32 unk_44_0 : 8;
    u32 face : 1;
    u32 unk_44_9 : 23;
    u8 unk_48[4];
    u32 mode : 3;
    u32 unk_4c_3 : 8;
    u32 updown : 1;
    u32 unk_4c_12 : 20;
    u8 unk_50[0x3C];
    FrameSub sub[2];
    u16 unk_b4;
    u8 unk_b6[2];
    u16 *buf;
    u8 unk_bc[0xD0 - 0xBC];
} FrameEnt;

typedef struct {
    u8 unk_0[0x35e];
    u16 unk_33e;
    u16 unk_340;
    u8 unk_342[2];
    u16 unk_344;
    u8 unk_346[2];
    u16 *cur;
} FrameCtl;

extern FrameEnt *gMessage;

void DeleteNameByNoAnimeObj(s32 n, u32 face);
void DeleteFrameMes(s32 n, s32 updown);
void FaceReleaseInMessage(u32 face, s32 n);
void MIi_CpuClear16(u16 data, void *dest, u32 size);

/* Text column at the start of a line: `indent` columns when a face is shown on this side of the window. */
static inline void SetLineStart(s32 n, s32 side, s32 indent) {
    if (gMessage[n].sub[side].flag) {
        ((FrameCtl *) gMessage)->unk_344 = indent;
    } else {
        ((FrameCtl *) gMessage)->unk_344 = 0;
    }
}

void changeFrameUpDown(s32 n, s32 updown) {
    gMessage[n].updown = updown;
    DeleteNameByNoAnimeObj(n, gMessage[n].face);
    DeleteFrameMes(n, updown);
    FaceReleaseInMessage(gMessage[n].face, n);
    gMessage[n].unk_b4               = 0;
    gMessage[n].mode                 = 0;
    ((FrameCtl *) gMessage)->unk_340 = ((FrameCtl *) gMessage)->unk_33e;
    MIi_CpuClear16(0, gMessage[n].buf, 0x900);
    ((FrameCtl *) gMessage)->cur = gMessage[n].buf;
    SetLineStart(n, gMessage[n].face, 0);
}
