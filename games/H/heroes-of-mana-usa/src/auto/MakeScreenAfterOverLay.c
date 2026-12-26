/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 3;
    u32 b3 : 1;
    u32 f4 : 10;
    u32 pad1 : 1;
    u32 b15 : 1;
    u32 rest : 16;
} W4;
typedef struct {
    u32 pad : 18;
    u32 sel : 8;
    u32 pad2 : 3;
    u32 b29 : 1;
    u32 rest : 2;
} W10;
typedef struct {
    u32 pad : 15;
    u32 f15 : 5;
    u32 b20 : 1;
    u32 rest : 11;
} W14;
typedef struct {
    u32 pad : 20;
    u32 b20 : 1;
    u32 f21 : 8;
    u32 rest : 3;
} W1C;
typedef struct {
    u32 pad : 8;
    u32 b8 : 1;
    u32 rest : 23;
} W24;
typedef struct {
    u32 pad : 1;
    u32 b1 : 1;
    u32 rest : 30;
} WC8;
typedef struct {
    u32 pad : 17;
    u32 b17 : 1;
    u32 rest : 14;
} WD4;
typedef struct {
    u32 pad : 19;
    u32 sel : 2;
    u32 rest : 11;
} WD8;
typedef struct {
    u32 m : 2;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 rest : 27;
} Fl;
typedef struct {
    u32 pad0 : 15;
    u32 b15 : 1;
    u32 rest : 16;
} W4b;

typedef struct {
    u8 p0[4];
    W4 f4;
    u8 p1[8];
    W10 f10;
    W14 f14;
    u8 p2[4];
    W1C f1C;
    u8 p3[4];
    W24 f24;
    u8 p4[0x38 - 0x28];
    s16 f38;
    u8 p5[0xC8 - 0x3A];
    WC8 fC8;
    u8 p6[0xD4 - 0xCC];
    WD4 fD4;
    WD8 fD8;
    u8 p7[0x680 - 0xDC];
    void *f680;
    u8 p8[4];
    void *f688;
    u8 p9[0x7AC - 0x68C];
    u16 f7AC;
} G;

typedef struct {
    u8 p[8];
    struct {
        u32 pad : 17;
        u32 b17 : 1;
        u32 rest : 14;
    } w8;
} Ent;
typedef struct {
    u8 b[8];
    u32 w8;
    u8 pad[0x110 - 0xC];
} Ent110;

extern G *data_ov000_02051548;
extern Ent110 data_ov003_020b0cf0[];

void ReadUnitLogic(u32);
s32 MakeOnePlane1bit(void);
void UncompressPlane(void *, void *, s32);
void GXx_SetMasterBrightness_(u32, s32);
void SiteRestoreMaskMap(void);
void ChangeGamenMode(void);
void SiteSwitching(u32);
void SetUpSenarioScript(s32);
void ana_InitVRAM(void);
void MakeGameScreenOn(void);
void SelectUnitInAreaMap(void);
s32 getOneSelUnit(void);
void SetNow3Dhata(u32);
void OneSyncUpDate(void);
void FadeInScreen(u32);
void PutIconInit(s32, s32);
void EndMessageScreenForDS(s32);
void InitMessageScreenForDS(s32);
void TouchWorkClear(void);

void MakeScreenAfterOverLay(Fl *flags) {
    u32 t;
    s32 i;
    s32 u;
    G *g;
    u8 *e;

    if (data_ov000_02051548->f14.b20) {
        ReadUnitLogic(data_ov000_02051548->fC8.b1);
        if (data_ov000_02051548->f680 != 0) {
            if (data_ov000_02051548->f688 == 0) {
                data_ov000_02051548->f688 = (void *) MakeOnePlane1bit();
            }
            UncompressPlane(data_ov000_02051548->f680, data_ov000_02051548->f688, 0x1800);
        }
        GXx_SetMasterBrightness_(0x0400006C, -0x10);
        GXx_SetMasterBrightness_(0x0400106C, -0x10);
        t = data_ov000_02051548->fD8.sel;
        if (data_ov000_02051548->f10.b29) {
            SiteRestoreMaskMap();
        }
        ChangeGamenMode();
        SiteSwitching(t);
        if (data_ov000_02051548->f24.b8 == 0) {
            data_ov000_02051548->f1C.b20 = 1;
            *(u32 *) &data_ov000_02051548->f1C =
                (*(u32 *) &data_ov000_02051548->f1C & 0xE01FFFFF) | ((u32) (data_ov000_02051548->f4.f4 << 0x18) >> 3);
        }
        flags->b3 = data_ov000_02051548->f24.b8 ^ 1;
        flags->b4 = 1;
        if (data_ov000_02051548->f38 != -1) {
            t = data_ov000_02051548->f24.b8;
            SetUpSenarioScript(data_ov000_02051548->f38);
            data_ov000_02051548->f24.b8 = t;
        }
    }
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & ~0x8000) | ((data_ov000_02051548->f7AC != 0) << 0xF);
    ana_InitVRAM();
    GXx_SetMasterBrightness_(0x0400006C, -0x10);
    GXx_SetMasterBrightness_(0x0400106C, -0x10);
    if (flags->b4) {
        MakeGameScreenOn();
        SelectUnitInAreaMap();
        SiteSwitching(data_ov000_02051548->fD8.sel);
        u = getOneSelUnit();
        if (u != -1) {
            data_ov000_02051548->f10.sel = u;
            g                            = data_ov000_02051548;
            if (g->f24.b8 == 0) {
                t = g->f10.sel;
                e = (u8 *) data_ov003_020b0cf0 + t * 0x110;
                if (((*(u32 *) (e + 8) << 2) >> 31) == 0 || g->fD4.b17 == 0) {
                    SetNow3Dhata(t);
                }
            }
        }
        SiteRestoreMaskMap();
        i = 0;
        do {
            OneSyncUpDate();
            i += 1;
        } while (i < 0xA);
        if (flags->b3) {
            FadeInScreen(flags->m);
        }
        if (flags->b2 == 1) {
            PutIconInit(data_ov000_02051548->f7AC != 0, 0);
            data_ov000_02051548->f14.f15 = 2;
        }
    } else {
        SiteRestoreMaskMap();
    }
    EndMessageScreenForDS(0);
    EndMessageScreenForDS(1);
    InitMessageScreenForDS(0);
    InitMessageScreenForDS(1);
    data_ov000_02051548->f4.b15 = 0;
    data_ov000_02051548->f4.b3  = 0;
    TouchWorkClear();
}
