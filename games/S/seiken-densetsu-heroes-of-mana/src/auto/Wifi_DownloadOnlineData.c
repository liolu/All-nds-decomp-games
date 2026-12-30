/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 name[0x14];
    u16 f14;
    u8 f16;
    u8 low7 : 7;
    u8 hi7 : 1;
    u8 valid : 1;
    u8 r18 : 7;
    u8 f19;
    u8 f1a;
    u8 f1b;
    s32 f1c;
    s32 f20;
} S;

typedef struct {
    u32 valid : 1;
    u32 x : 8;
    u32 y : 8;
    u32 r17 : 15;
    S a[6];
    S b[6];
} Rec;

typedef struct {
    u32 valid : 1;
    u32 x : 8;
    u32 r9 : 23;
    S c[6];
} Rec2;

typedef struct {
    u32 valid : 1;
    u32 x : 8;
    u32 r9 : 23;
    s32 d8;
    s32 dc;
    u8 e0;
    u8 e1;
    u8 e2;
    u8 e3;
    s32 e4;
    s32 e8;
    u16 ec;
    u16 ee;
    u16 f0;
    u16 f2;
} E;

typedef struct {
    u8 p0[0x10];
    u8 name[0x14];
    u16 f24;
    u8 f26;
    u8 low7 : 7;
    u8 hi7 : 1;
    u8 p28[0x34 - 0x28];
    s32 f34;
    s32 f38;
    u32 lo3c : 16;
    u32 hi3c : 16;
    u32 lo40 : 16;
    u32 hi40 : 16;
    s32 w44[0x20];
    u8 pc4[0xcc - 0xc4];
    u8 bcc[5];
    u8 pd1[3];
    E e[5];
    Rec rec[5];
    Rec2 rec2[5];
} G;

typedef struct {
    u8 p0[0xddc];
    u32 r0 : 16;
    u32 cnt : 8;
    u32 r24 : 8;
    u32 q0 : 11;
    u32 flag : 1;
    u32 q12 : 20;
} C;

typedef struct {
    s32 v;
    u8 name[0x14];
} Nm;

typedef struct {
    u16 a;
    u8 b;
    u8 c;
    s32 d;
} T54;

typedef struct {
    u8 p[0x50];
} Owner;

extern G data_ov122_020606c0;
extern C data_ov122_02061504;

u16 WifiSetupSystem_GetPlayerTitle(void);
void WifiSetupSystem_GetPlayerName(Nm *);
void MIi_CpuCopy16(const void *, void *, s32);
s32 WifiSetupSystem_GetPlayerScore(void);
s32 WifiSetupSystem_GetBestRecordRank(void);
void WifiSetupSystem_GetDateB(T54 *);
u8 WifiSetupSystem_GetPlayerLanguage(void);
s32 WifiSetupSystem_GetProfileField24(void);
s32 WifiSetupSystem_CountCatalogLines(void);
s32 WifiSetupSystem_GetCatalogLine(s32);
s32 WifiSetupSystem_CountUnlockedOffers(void);
s32 WifiSetupSystem_GetUnlockedMapIndex(s32);
void Wifi_GatherListedMapRecords(void);
s32 WifiSetupSystem_IsEntryFlagged(s32);
s32 WifiSetupSystem_GetEntryMapIndex(s32);
s32 WifiSetupSystem_GetEntryPointsA(s32);
s32 WifiSetupSystem_GetEntryRankA(s32);
s32 WifiSetupSystem_GetEntryValueA(s32);
u8 Wifi_FramesToHours(s32);
u8 Wifi_FramesToMinutes(s32);
u8 Wifi_FramesToSeconds(s32);
u16 WifiSetupSystem_GetEntryIdB(s32);
s32 WifiSetupSystem_GetEntryPointsB(s32);
s32 WifiSetupSystem_GetEntryRankB(s32);
u16 WifiSetupSystem_GetEntryValueB(s32);
u16 WifiSetupSystem_GetEntryTitleA(s32);
u16 WifiSetupSystem_GetEntryTitlePointsA(s32);
s32 WifiSetupSystem_CountOffersA(void);
s32 WifiSetupSystem_GetOfferAMapIndex(s32);
s32 WifiSetupSystem_GetOfferAListBHeader(s32);
void WifiSetupSystem_GetOfferAItemName(Nm *, s32, s32);
u8 WifiSetupSystem_GetOfferAItemVal1C(s32, s32);
s32 WifiSetupSystem_GetOfferAItemVal20(s32, s32);
s32 WifiSetupSystem_GetOfferAItemVal24(s32, s32);
void WifiSetupSystem_GetOfferAListBName(Nm *, s32, s32);
u8 WifiSetupSystem_GetOfferAListBVal1C(s32, s32);
s32 WifiSetupSystem_GetOfferAListBVal20(s32, s32);
s32 WifiSetupSystem_GetOfferAListBVal24(s32, s32);
s32 WifiSetupSystem_IsRecordAValid(s32);
s32 WifiSetupSystem_GetRecordARankA(s32);
void WifiSetupSystem_GetNicknameForRecordA(Nm *, s32);
u8 WifiSetupSystem_GetLanguageForRecordA(s32);
s32 WifiSetupSystem_GetOptionForRecordA(s32);
s32 WifiSetupSystem_GetRecordAValueA(s32);
s32 WifiSetupSystem_GetRecordARankB(s32);
void WifiSetupSystem_GetNicknameForRecordB(Nm *, s32);
u8 WifiSetupSystem_GetLanguageForRecordB(s32);
s32 WifiSetupSystem_GetOptionForRecordB(s32);
s32 WifiSetupSystem_GetRecordAValueB(s32);
void OS_GetOwnerInfo(Owner *);
void WifiSetupSystem_GetUnlockedItemName(Nm *, s32, s32);
u8 WifiSetupSystem_GetUnlockedItemVal1C(s32, s32);
s32 WifiSetupSystem_GetUnlockedItemVal20(s32, s32);
s32 WifiSetupSystem_GetUnlockedItemVal24(s32, s32);
s32 WifiSetupSystem_IsRecordBValid(s32);
s32 WifiSetupSystem_GetRecordBRank(s32);
void WifiSetupSystem_GetNicknameForUnlocked(Nm *, s32);
u8 WifiSetupSystem_GetLanguageForUnlocked(s32);
s32 WifiSetupSystem_GetOptionForUnlocked(s32);
s32 WifiSetupSystem_GetRecordBValue(s32);

void Wifi_DownloadOnlineData(void) {
    Owner owner;
    Nm nm8c;
    Nm nm74;
    Nm nm5c;
    T54 t;
    s32 i0;
    s32 i1;
    s32 j1;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 m;
    s32 cnt;
    s32 cnt2;
    s32 i3;
    s32 j3;

    data_ov122_020606c0.lo3c = WifiSetupSystem_GetPlayerTitle();
    WifiSetupSystem_GetPlayerName(&nm8c);
    data_ov122_020606c0.f24 = nm8c.v;
    MIi_CpuCopy16(nm8c.name, data_ov122_020606c0.name, 0x14);
    data_ov122_020606c0.f34 = WifiSetupSystem_GetPlayerScore();
    data_ov122_020606c0.f38 = WifiSetupSystem_GetBestRecordRank();
    WifiSetupSystem_GetDateB(&t);
    data_ov122_020606c0.hi3c = t.a;
    data_ov122_020606c0.lo40 = t.b;
    data_ov122_020606c0.hi40 = t.c;
    data_ov122_020606c0.f26  = WifiSetupSystem_GetPlayerLanguage();
    data_ov122_020606c0.low7 = (u8) WifiSetupSystem_GetProfileField24();

    n = WifiSetupSystem_CountCatalogLines();
    if (n > 0x20) {
        n = 0x20;
    }
    data_ov122_02061504.cnt = n;
    for (i0 = 0; i0 < n; i0++) {
        data_ov122_020606c0.w44[i0] = WifiSetupSystem_GetCatalogLine(i0);
    }

    m = WifiSetupSystem_CountUnlockedOffers();
    for (k = 0; k < m; k++) {
        data_ov122_020606c0.bcc[k] = WifiSetupSystem_GetUnlockedMapIndex(k) + 0x32;
    }
    for (; k < 5; k++) {
        data_ov122_020606c0.bcc[k] = 0;
    }

    Wifi_GatherListedMapRecords();
    for (i1 = 0, j1 = 0; i1 < 5; i1++) {
        if (WifiSetupSystem_IsEntryFlagged(i1)) {
            data_ov122_020606c0.e[j1].valid = 1;
            data_ov122_020606c0.e[j1].x     = WifiSetupSystem_GetEntryMapIndex(i1) + 0x32;
            data_ov122_020606c0.e[j1].d8    = WifiSetupSystem_GetEntryPointsA(i1);
            data_ov122_020606c0.e[j1].dc    = WifiSetupSystem_GetEntryRankA(i1);
            data_ov122_020606c0.e[j1].e0    = Wifi_FramesToHours(WifiSetupSystem_GetEntryValueA(i1));
            data_ov122_020606c0.e[j1].e1    = Wifi_FramesToMinutes(WifiSetupSystem_GetEntryValueA(i1));
            data_ov122_020606c0.e[j1].e2    = Wifi_FramesToSeconds(WifiSetupSystem_GetEntryValueA(i1));
            data_ov122_020606c0.e[j1].ee    = WifiSetupSystem_GetEntryIdB(i1);
            data_ov122_020606c0.e[j1].e4    = WifiSetupSystem_GetEntryPointsB(i1);
            data_ov122_020606c0.e[j1].e8    = WifiSetupSystem_GetEntryRankB(i1);
            data_ov122_020606c0.e[j1].ec    = WifiSetupSystem_GetEntryValueB(i1);
            data_ov122_020606c0.e[j1].f0    = WifiSetupSystem_GetEntryTitleA(i1);
            data_ov122_020606c0.e[j1].f2    = WifiSetupSystem_GetEntryTitlePointsA(i1);
            j1++;
        }
    }
    for (; j1 < 5; j1++) {
        data_ov122_020606c0.e[j1].valid = 0;
    }

    cnt = WifiSetupSystem_CountOffersA();
    for (i = 0; i < cnt; i++) {
        data_ov122_020606c0.rec[i].valid = 1;
        data_ov122_020606c0.rec[i].x     = WifiSetupSystem_GetOfferAMapIndex(i) + 0x32;
        data_ov122_020606c0.rec[i].y     = WifiSetupSystem_GetOfferAListBHeader(i);
        for (j = 0; j < 5; j++) {
            data_ov122_020606c0.rec[i].a[j].valid = 1;
            WifiSetupSystem_GetOfferAItemName(&nm74, i, j);
            data_ov122_020606c0.rec[i].a[j].f14 = nm74.v;
            MIi_CpuCopy16(nm74.name, data_ov122_020606c0.rec[i].a[j].name, 0x14);
            data_ov122_020606c0.rec[i].a[j].f16   = WifiSetupSystem_GetOfferAItemVal1C(i, j);
            data_ov122_020606c0.rec[i].a[j].low7  = (u8) WifiSetupSystem_GetOfferAItemVal20(i, j);
            data_ov122_020606c0.rec[i].a[j].f19   = Wifi_FramesToHours(WifiSetupSystem_GetOfferAItemVal24(i, j));
            data_ov122_020606c0.rec[i].a[j].f1a   = Wifi_FramesToMinutes(WifiSetupSystem_GetOfferAItemVal24(i, j));
            data_ov122_020606c0.rec[i].a[j].f1b   = Wifi_FramesToSeconds(WifiSetupSystem_GetOfferAItemVal24(i, j));
            data_ov122_020606c0.rec[i].b[j].valid = 1;
            WifiSetupSystem_GetOfferAListBName(&nm74, i, j);
            data_ov122_020606c0.rec[i].b[j].f14 = nm74.v;
            MIi_CpuCopy16(nm74.name, data_ov122_020606c0.rec[i].b[j].name, 0x14);
            data_ov122_020606c0.rec[i].b[j].f16  = WifiSetupSystem_GetOfferAListBVal1C(i, j);
            data_ov122_020606c0.rec[i].b[j].low7 = (u8) WifiSetupSystem_GetOfferAListBVal20(i, j);
            if (data_ov122_020606c0.rec[i].y == 0) {
                data_ov122_020606c0.rec[i].b[j].f19 = Wifi_FramesToHours(WifiSetupSystem_GetOfferAListBVal24(i, j));
                data_ov122_020606c0.rec[i].b[j].f1a = Wifi_FramesToMinutes(WifiSetupSystem_GetOfferAListBVal24(i, j));
                data_ov122_020606c0.rec[i].b[j].f1b = Wifi_FramesToSeconds(WifiSetupSystem_GetOfferAListBVal24(i, j));
            } else {
                data_ov122_020606c0.rec[i].b[j].f1c = WifiSetupSystem_GetOfferAListBVal24(i, j);
            }
        }
        if (WifiSetupSystem_IsRecordAValid(i)) {
            data_ov122_020606c0.rec[i].a[5].valid = 1;
            data_ov122_020606c0.rec[i].a[5].f20   = WifiSetupSystem_GetRecordARankA(i);
            WifiSetupSystem_GetNicknameForRecordA(&nm74, i);
            MIi_CpuCopy16(nm74.name, data_ov122_020606c0.rec[i].a[5].name, 0x14);
            data_ov122_020606c0.rec[i].a[5].f14   = nm74.v;
            data_ov122_020606c0.rec[i].a[j].f16   = WifiSetupSystem_GetLanguageForRecordA(i);
            data_ov122_020606c0.rec[i].a[j].low7  = (u8) WifiSetupSystem_GetOptionForRecordA(i);
            data_ov122_020606c0.rec[i].a[5].f19   = Wifi_FramesToHours(WifiSetupSystem_GetRecordAValueA(i));
            data_ov122_020606c0.rec[i].a[5].f1a   = Wifi_FramesToMinutes(WifiSetupSystem_GetRecordAValueA(i));
            data_ov122_020606c0.rec[i].a[5].f1b   = Wifi_FramesToSeconds(WifiSetupSystem_GetRecordAValueA(i));
            data_ov122_020606c0.rec[i].b[5].valid = 1;
            data_ov122_020606c0.rec[i].b[5].f20   = WifiSetupSystem_GetRecordARankB(i);
            WifiSetupSystem_GetNicknameForRecordB(&nm74, i);
            MIi_CpuCopy16(nm74.name, data_ov122_020606c0.rec[i].b[5].name, 0x14);
            data_ov122_020606c0.rec[i].b[5].f14  = nm74.v;
            data_ov122_020606c0.rec[i].b[5].f16  = WifiSetupSystem_GetLanguageForRecordB(i);
            data_ov122_020606c0.rec[i].b[5].low7 = (u8) WifiSetupSystem_GetOptionForRecordB(i);
            if (data_ov122_020606c0.rec[i].y == 0) {
                data_ov122_020606c0.rec[i].b[5].f19 = Wifi_FramesToHours(WifiSetupSystem_GetRecordAValueB(i));
                data_ov122_020606c0.rec[i].b[5].f1a = Wifi_FramesToMinutes(WifiSetupSystem_GetRecordAValueB(i));
                data_ov122_020606c0.rec[i].b[5].f1b = Wifi_FramesToSeconds(WifiSetupSystem_GetRecordAValueB(i));
            } else {
                data_ov122_020606c0.rec[i].b[5].f1c = WifiSetupSystem_GetRecordAValueB(i);
            }
        } else {
            data_ov122_020606c0.rec[i].a[5].valid = 0;
            data_ov122_020606c0.rec[i].b[5].valid = 0;
        }
    }
    for (; i < 5; i++) {
        data_ov122_020606c0.rec[i].valid = 0;
        for (j = 0; j < 5; j++) {
            data_ov122_020606c0.rec[i].a[j].valid = 0;
            data_ov122_020606c0.rec[i].b[j].valid = 1;
        }
        data_ov122_020606c0.rec[i].a[5].valid = 0;
        data_ov122_020606c0.rec[i].b[5].valid = 0;
    }

    OS_GetOwnerInfo(&owner);
    cnt2 = WifiSetupSystem_CountUnlockedOffers();
    for (i3 = 0; i3 < cnt2; i3++) {
        data_ov122_020606c0.rec2[i3].valid = 1;
        data_ov122_020606c0.rec2[i3].x     = WifiSetupSystem_GetUnlockedMapIndex(i3) + 0x32;
        for (j3 = 0; j3 < 5; j3++) {
            data_ov122_020606c0.rec2[i3].c[j3].valid = 1;
            WifiSetupSystem_GetUnlockedItemName(&nm5c, i3, j3);
            data_ov122_020606c0.rec2[i3].c[j3].f14 = nm5c.v;
            MIi_CpuCopy16(nm5c.name, data_ov122_020606c0.rec2[i3].c[j3].name, 0x14);
            data_ov122_020606c0.rec2[i3].c[j3].f16  = WifiSetupSystem_GetUnlockedItemVal1C(i3, j3);
            data_ov122_020606c0.rec2[i3].c[j3].low7 = (u8) WifiSetupSystem_GetUnlockedItemVal20(i3, j3);
            data_ov122_020606c0.rec2[i3].c[j3].f19  = Wifi_FramesToHours(WifiSetupSystem_GetUnlockedItemVal24(i3, j3));
            data_ov122_020606c0.rec2[i3].c[j3].f1a  = Wifi_FramesToMinutes(WifiSetupSystem_GetUnlockedItemVal24(i3, j3));
            data_ov122_020606c0.rec2[i3].c[j3].f1b  = Wifi_FramesToSeconds(WifiSetupSystem_GetUnlockedItemVal24(i3, j3));
        }
        if (WifiSetupSystem_IsRecordBValid(i3)) {
            data_ov122_020606c0.rec2[i3].c[5].valid = 1;
            data_ov122_020606c0.rec2[i3].c[5].f20   = WifiSetupSystem_GetRecordBRank(i3);
            WifiSetupSystem_GetNicknameForUnlocked(&nm5c, i3);
            MIi_CpuCopy16(nm5c.name, data_ov122_020606c0.rec2[i3].c[5].name, 0x14);
            data_ov122_020606c0.rec2[i3].c[5].f14   = nm5c.v;
            data_ov122_020606c0.rec2[i3].c[j3].f16  = WifiSetupSystem_GetLanguageForUnlocked(i3);
            data_ov122_020606c0.rec2[i3].c[j3].low7 = (u8) WifiSetupSystem_GetOptionForUnlocked(i3);
            data_ov122_020606c0.rec2[i3].c[5].f19   = Wifi_FramesToHours(WifiSetupSystem_GetRecordBValue(i3));
            data_ov122_020606c0.rec2[i3].c[5].f1a   = Wifi_FramesToMinutes(WifiSetupSystem_GetRecordBValue(i3));
            data_ov122_020606c0.rec2[i3].c[5].f1b   = Wifi_FramesToSeconds(WifiSetupSystem_GetRecordBValue(i3));
        } else {
            data_ov122_020606c0.rec2[i3].c[5].valid = 0;
        }
    }
    data_ov122_02061504.flag = 0;
}
