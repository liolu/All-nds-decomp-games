/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 r1 : 31;
    u8 p4[0x28 - 4];
    s32 w28;
    u8 p2c[0x3c - 0x2c];
    u8 d3c[0x34c - 0x3c];
    u8 pal;
    u8 p34d;
    u8 b34e : 1;
    u8 r34e : 7;
    u8 p34f;
    u16 *w350;
} S;

typedef struct {
    u8 p0[8];
    u32 r0 : 10;
    u32 f10 : 4;
    u32 r14 : 7;
    u32 f21 : 3;
    u32 r24 : 8;
    u16 h0c;
    u16 p0e;
    u16 cls;
    u8 p12[0x20 - 0x12];
} Unit;

typedef struct {
    u8 p0[0xc];
    u32 r0 : 23;
    u32 f23 : 9;
    u8 p10[4];
} Cls;

typedef struct {
    u8 p0[0xf];
    s8 sf;
    u8 p10[2];
    u16 h12;
    u8 p14[0x34 - 0x14];
} Unit2;

typedef struct {
    u8 p0[4];
    Unit *units;
    Cls *cls;
    u8 pc[0x24 - 0xc];
    Unit2 *u2;
} G;

typedef struct {
    u8 p0[0x14];
    u32 r0 : 8;
    u32 f8 : 4;
    u32 r12 : 20;
    u8 p18[0x1ec - 0x18];
    s32 k1;
    s32 k2;
} GW;

typedef struct {
    u8 p0[0x358];
    u16 b0 : 1;
    u16 r1 : 15;
} W50;

typedef struct {
    u8 p0[0x56a];
    u16 h56a;
} W4c;

extern S *data_ov109_020e54c0;
extern G *data_02038538;
extern GW *data_ov000_0204d468;
extern W4c *data_ov000_0204d46c;
extern W50 *data_ov000_0204d470;
extern u8 data_ov109_020e4c28[];
extern u8 data_ov109_020e4c20[];

void DeleteUnitStatusInShip(void);
u16 *ReadShipsCompFile(s32, s32, s32 *);
void OS_FreeToHeap(s32, s32, void *);
u8 *getNameString(s32, s32, s32 *);
void PutStringByObj(u8 *, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
void ReleaseKaoGraCommon(void);
void SetUpUnitSymbolInShip(s32, s32, s32, s32, s32, s32, s32);
void DeleteNoAnimeObjOnlyOne(s32);
s32 GetUnitNoByBaseNo(s32, s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);

void PutUnitStatusInShip(s32 unit, s32 flag) {
    s32 size;
    s32 len;
    u16 *buf;
    u16 *src;
    u16 *dst;
    u8 *str;
    s32 i;
    s32 pal;
    s32 a;
    s32 b;
    s32 n;
    Unit2 *u2;

    DeleteUnitStatusInShip();
    src = buf                 = ReadShipsCompFile(2, 5, &size);
    data_ov109_020e54c0->b34e = 1;
    dst                       = data_ov109_020e54c0->w350;
    for (i = 0; i < size / 2; i++) {
        if (*src & 0x3ff) {
            *dst |= *src;
        }
        src++;
        dst++;
    }
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    pal                     = data_ov109_020e54c0->pal;
    str                     = getNameString(2, unit, &len);
    data_ov000_0204d470->b0 = 1;
    PutStringByObj(str, str + len, 0, 0xdc, 3, 0, 1, 0, 0, 1, 0);
    data_ov000_0204d470->b0 = 0;
    if (str != 0) {
        OS_FreeToHeap(0, -1, str);
    }
    if (data_ov109_020e4c28[data_02038538->units[unit].f10] != 0) {
        SetStatusIcon(0xff00, data_ov109_020e4c28[data_02038538->units[unit].f10], 0xc8, 0x19, pal, 0, 0,
                      data_ov109_020e54c0->d3c, data_ov109_020e54c0->w28, 0);
    }
    SetStatusIcon(0xff00, data_ov109_020e4c20[data_02038538->units[unit].f21], 0xc8, 0x29, pal, 0, 0, data_ov109_020e54c0->d3c,
                  data_ov109_020e54c0->w28, 0);
    SetStatusIcon(0xff00, 1, 0xc0, 0x38, pal, 0, 0, data_ov109_020e54c0->d3c, data_ov109_020e54c0->w28, 0);
    SetStatusIcon(0xff00, 2, 0xc0, 0x48, pal, 0, 0, data_ov109_020e54c0->d3c, data_ov109_020e54c0->w28, 0);
    ReleaseKaoGraCommon();
    SetUpUnitSymbolInShip(0xff00, 0xe8, 0x34, 0, unit, 0, 0);
    DeleteNoAnimeObjOnlyOne(data_ov000_0204d468->k1);
    data_ov000_0204d468->k1 = 0;
    DeleteNoAnimeObjOnlyOne(data_ov000_0204d468->k2);
    data_ov000_0204d468->k2 = 0;
    a                       = data_02038538->units[unit].h0c;
    b                       = data_02038538->cls[data_02038538->units[unit].cls].f23;
    if (flag != 0) {
        n = GetUnitNoByBaseNo(data_ov000_0204d468->f8, unit);
        if (n != -1) {
            u2 = &data_02038538->u2[n];
            a  = u2->h12;
            b  = u2->sf + data_02038538->cls[data_02038538->units[unit].cls].f23;
        }
    }
    data_ov000_0204d468->k1 = SetKazuByObj(a, 0xe8, 0x3a, data_ov000_0204d46c->h56a, 0, 0, 0, 0);
    data_ov000_0204d468->k2 = SetKazuByObj(b, 0xf0, 0x4a, data_ov000_0204d46c->h56a, 0, 0, 0, 0);
    data_ov109_020e54c0->b0 = 1;
}
