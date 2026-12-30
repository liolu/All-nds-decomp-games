/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u8 pad[0x410];
    u32 p0 : 8;
    u32 b8 : 1;
    u32 p9 : 2;
    u32 sel : 8;
    u32 b19 : 1;
    u32 b20 : 1;
    u32 b21 : 1;
    u32 rest : 10;
} Ctl;

typedef struct {
    u32 on : 1;
    u32 rest : 31;
    s32 mode;
} St;

typedef struct {
    u8 pad[8];
    u32 b0 : 1;
    u32 rest : 31;
} Win;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    u8 padc[0xc];
    s32 w18;
    s32 w1c;
    s32 w20;
    u8 pad24[0x30];
} Cam;

typedef struct {
    u8 pad[0x8c4];
    s32 a;
    s32 b;
    u32 f0 : 1;
    u32 frest : 31;
    s32 d0;
    s32 d4;
    s32 d8;
} Sl1;

typedef struct {
    u8 pad[0xe4];
    s32 a;
    s32 b;
    u32 f0 : 1;
    u32 frest : 31;
    s32 f0w;
    s32 f4;
    s32 f8;
} Sl2;

typedef struct {
    f64 v[85];
    s32 n;
} Curve;

typedef struct {
    Curve c[3];
    u8 pad[0x1c];
} Path;

typedef struct {
    u8 pad[0x30a0];
    Path p[2];
} Tbl;

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *tp);
void Sound_PlaySe(s32);
s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
s32 _dfix(f64);
void WorldMap_FrameStep(void);
s32 WorldMap_WaitButtonRelease(s32);
s32 WorldMap_HitTestTouchZones(s32, s32, s32, s32, s32);
void WorldMap_SetSplinePoint(s32, f64, f64, f64, s32);
void WorldMap_BuildSpline3D(void *);

extern Ctl data_ov111_020ec654;
extern St data_ov111_020ec188;
extern Win data_ov111_020ec19c;
extern Cam data_ov111_020ec21c;
extern Sl1 data_ov111_020f0278;
extern Sl2 data_ov111_020f1278;
extern Tbl data_ov111_020ed278;
extern u8 data_ov111_020f0338[];
extern u8 data_ov111_020f0b58[];

s32 WorldMap_TouchInputLoop(void) {
    u8 buf[8];
    TPData tp;
    s32 rep;
    s32 held;
    s32 sel;

    if (TP_GetUserInfo(buf) != 0) {
        TP_SetCalibrateParam(buf);
    }
    held = 0;
    rep  = 0x10;
    while (data_ov111_020ec654.b20 == 0) {
        WorldMap_FrameStep();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0 && data_ov111_020ec654.b21 == 0) {
                if (held == 0) {
                    if (rep > 0) {
                        held = 1;
                        rep--;
                    } else {
                        held = 0;
                    }
                    if (data_ov111_020ec188.on) {
                        sel = WorldMap_HitTestTouchZones(tp.x, tp.y, 4, 0x10, data_ov111_020ec654.b8);
                    } else {
                        sel = WorldMap_HitTestTouchZones(tp.x, tp.y, 0, 0x10, data_ov111_020ec654.b8);
                    }
                    switch (sel) {
                        case 0:
                            if (data_ov111_020ec188.on == 0 && data_ov111_020ec654.b19 != 0) {
                                Sound_PlaySe(0x66);
                                data_ov111_020ec654.sel = sel;
                                if (WorldMap_WaitButtonRelease(sel) != 0) {
                                    data_ov111_020ec654.b21 = 1;
                                }
                                data_ov111_020ec654.sel = 0x10;
                            }
                            break;
                        case 1:
                        case 2:
                        case 3:
                            if (data_ov111_020ec188.on == 0 && data_ov111_020ec654.b19 != 0 && data_ov111_020ec19c.b0 == 0) {
                                Sound_PlaySe(0x66);
                                data_ov111_020ec654.sel = sel;
                                if (WorldMap_WaitButtonRelease(sel) != 0) {
                                    return sel;
                                }
                                data_ov111_020ec654.sel = 0x10;
                            }
                            break;
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                            if (data_ov111_020ec188.on) {
                                if (data_ov111_020ec188.mode == 13) {
                                    WorldMap_SetSplinePoint(6, data_ov111_020ec21c.w18, data_ov111_020ec21c.w1c,
                                                            data_ov111_020ec21c.w20, sel - 4);
                                    data_ov111_020f0278.d0 = sel - 3;
                                    WorldMap_SetSplinePoint(7, data_ov111_020ec21c.w0, data_ov111_020ec21c.w4,
                                                            data_ov111_020ec21c.w8, sel - 4);
                                    data_ov111_020f1278.f0w = sel - 3;
                                } else {
                                    data_ov111_020ec21c.w18 = data_ov111_020ed278.p[0].c[0].v[sel];
                                    data_ov111_020ec21c.w1c = data_ov111_020ed278.p[0].c[1].v[sel];
                                    data_ov111_020ec21c.w20 = data_ov111_020ed278.p[0].c[2].v[sel];
                                    data_ov111_020ec21c.w0  = data_ov111_020ed278.p[1].c[0].v[sel];
                                    data_ov111_020ec21c.w4  = data_ov111_020ed278.p[1].c[1].v[sel];
                                    data_ov111_020ec21c.w8  = data_ov111_020ed278.p[1].c[2].v[sel];
                                }
                                WorldMap_BuildSpline3D(data_ov111_020f0338);
                                WorldMap_BuildSpline3D(data_ov111_020f0b58);
                                data_ov111_020ec188.mode = sel;
                            }
                            break;
                        case 12:
                            if (data_ov111_020ec188.on) {
                                data_ov111_020ec188.mode = sel;
                                data_ov111_020f0278.a    = 0;
                                data_ov111_020f0278.b    = 0;
                                data_ov111_020f0278.f0   = 1;
                                data_ov111_020f0278.d4   = 0;
                                data_ov111_020f1278.a    = 0;
                                data_ov111_020f1278.b    = 0;
                                data_ov111_020f1278.f0   = 1;
                                data_ov111_020f1278.f4   = 0;
                            }
                            break;
                        case 13:
                            if (data_ov111_020ec188.on) {
                                data_ov111_020ec188.mode = sel;
                            }
                            break;
                        case 14:
                            if (data_ov111_020ec188.on) {
                                if (--data_ov111_020f0278.d8 < 0) {
                                    data_ov111_020f0278.d8 = 0;
                                }
                                data_ov111_020f1278.f8 = data_ov111_020f0278.d8;
                            }
                            break;
                        case 15:
                            if (data_ov111_020ec188.on) {
                                data_ov111_020f1278.f8 = ++data_ov111_020f0278.d8;
                            }
                            break;
                    }
                } else {
                    if (rep > 0) {
                        held = 1;
                        rep--;
                    } else {
                        held = 0;
                    }
                }
            }
        } else {
            rep  = 0x10;
            held = 0;
        }
    }
    return 0;
}
