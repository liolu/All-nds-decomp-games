#include "m2c.h"

typedef struct {
    u8 pad[0xA10];
    u32 st : 16;
    u32 sthi : 16;
    u32 a14;
} Gw;
typedef struct {
    u32 w0;
    u16 h4;
    u16 pad;
} Ent;
typedef struct {
    u32 lo : 8;
    u32 rest : 24;
} Dd;
typedef struct {
    s16 h0;
    u16 pad2;
    u32 pa : 26;
    u32 b26 : 1;
    u32 pb : 5;
    u8 pad8[4];
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
} St;
typedef struct {
    u32 b0 : 1;
    u32 r0 : 31;
    u8 pad4[0xc];
    u32 lo : 22;
    u32 lv : 8;
    u32 x : 1;
    u32 top : 1;
} Rec;
typedef struct {
    u8 pad[7];
    u8 b7;
    u8 pad8[4];
} Rec2;
typedef struct {
    u32 a;
    u32 b;
} Cp;
typedef struct {
    u32 lo : 16;
    u32 n : 4;
    u32 rest : 12;
    u32 w2;
} Lv;
typedef struct {
    s16 x;
    s16 y;
    u16 c;
} Pt;
extern Gw data_ov120_020f46dc;
extern St data_ov120_020f4228;
extern Rec *data_ov120_020f4204;
extern Rec2 *data_ov120_020f420c;
extern Ent data_ov120_020f4aec[];
extern Ent data_ov120_020f4b2c[];
extern Ent data_ov120_020f4b6c[];
extern Cp data_ov120_020f46ec[];
extern u8 data_ov120_020f4244[];
extern Dd data_ov120_020f50f0;
extern Pt data_ov120_020f1b70[];
extern Lv data_ov120_020f3304[];
extern void func_ov120_020ec250(void);
extern void func_ov120_020ec2ac(s32, s32, s32, s32);
extern s32 func_ov120_020ed6ac(s32);
extern void func_ov120_020ec4bc(s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov120_020ec1f4(s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w0 & 0x01ff0000) >> 16;
    *y = oam->w0 & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w0 & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h4 & 0x03ff;
}

void func_ov120_020eeba4(void) {
    s32 i;
    s32 j;
    s32 k;
    Ent *f;
    Ent *g;
    s32 lv;
    Ent *e;
    u32 px;
    u32 py;
    ((u32 *) &data_ov120_020f46dc)[0] = 1;
    ((u32 *) &data_ov120_020f46dc)[2] = 1;
    func_ov120_020ec250();
    if (((data_ov120_020f46dc.a14 << 15) >> 31) == 0) {
        func_ov120_020ec2ac(0xF0, 0x10, 0x11, 1);
    }
    func_ov120_020ec2ac(0xD4, 0x14, func_ov120_020ed6ac(6) + 0x35, 1);
    func_ov120_020ec2ac(0xD0, 0xA8, func_ov120_020ed6ac(0x15) + 7, 1);
    if (((data_ov120_020f46dc.a14 << 10) >> 31) != 0) {
        func_ov120_020ec2ac(0x80, 0x88, func_ov120_020ed6ac(0x16) + 0x54, 0);
        func_ov120_020ec2ac(0xC8, 0x88, func_ov120_020ed6ac(0x17) + 0x56, 0);
    }
    if (data_ov120_020f4228.h0 != -1 && data_ov120_020f4204[data_ov120_020f4228.h0].b0) {
        func_ov120_020ec2ac(0x48, 0x30, data_ov120_020f420c[data_ov120_020f4228.h0].b7 + 0x3D, 1);
    }
    lv = data_ov120_020f4204[data_ov120_020f4228.h0].lv - 0x32;
    if (data_ov120_020f4228.h0 != -1 && data_ov120_020f4204[data_ov120_020f4228.h0].top) {
        func_ov120_020ec2ac(0xBC, 0x2E, 0x43, 1);
    }
    for (i = 0, e = data_ov120_020f4aec; i < 8; i++, e++) {
        GetPos(e, &px, &py);
        func_ov120_020ec4bc(data_ov120_020f4228.fc + px + 0x40, py + 0x10, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1,
                            0);
    }
    for (i = 0, f = data_ov120_020f4b2c; i < 8; i++, f++) {
        GetPos(f, &px, &py);
        func_ov120_020ec4bc(data_ov120_020f4228.f10 + px + 0x80, py + 0x5B, 0xF, GetCharName(f), GetEffect(f), GetShape(f), 1,
                            0);
    }
    for (i = 0, g = data_ov120_020f4b6c; i < 8; i++, g++) {
        GetPos(g, &px, &py);
        func_ov120_020ec4bc(data_ov120_020f4228.f14 + px + 0x98, py + 0x73, 0xD, GetCharName(g), GetEffect(g), GetShape(g), 1,
                            0);
    }
    if (data_ov120_020f4228.b26) {
        MIi_CpuCopy16(data_ov120_020f4244, &data_ov120_020f46ec[(data_ov120_020f46dc.a14 << 24) >> 24],
                      data_ov120_020f4228.f18 << 3);
        data_ov120_020f50f0.lo += data_ov120_020f4228.f18;
    }
    for (k = 0; k < 5; k++) {
        if (k <= data_ov120_020f3304[lv].n) {
            func_ov120_020ec2ac(data_ov120_020f1b70[k + 9].x, data_ov120_020f1b70[k + 9].y, data_ov120_020f1b70[k + 9].c + 1,
                                1);
        } else {
            func_ov120_020ec2ac(data_ov120_020f1b70[k + 9].x, data_ov120_020f1b70[k + 9].y, data_ov120_020f1b70[k + 9].c, 1);
        }
    }
    func_ov120_020ec2ac(0x1C, 0x60, func_ov120_020ed6ac(0x13) + 0x37, 1);
    func_ov120_020ec2ac(0xE4, 0x60, func_ov120_020ed6ac(0x14) + 0x39, 1);
    func_ov120_020ec2ac(0x80, 0x78, 0x3B, 1);
    func_ov120_020ec2ac(0x80, 0x90, 0x3C, 1);
    func_ov120_020ec1f4(0, 0x400);
    if (((data_ov120_020f46dc.a14 << 14) >> 31) != 0) {
        data_ov120_020f46dc.a14 &= ~0x20000;
    }
}
