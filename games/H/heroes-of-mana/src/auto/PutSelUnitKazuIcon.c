/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 p0 : 13;
    u32 idx : 4;
    u32 p1 : 5;
    u32 f22 : 5;
    u32 f27 : 5;
    u32 w4;
    u8 pad8[0x2B];
    u8 b33;
    u8 b34;
    u8 pad35;
    u16 h36;
    u8 pad38[0x32C];
    u32 w364;
    u32 w368[9];
    u8 pad38c[0x1C];
    u32 w3a8[9];
} Wk;

typedef struct {
    u32 w0;
    u32 p0 : 19;
    u32 sel : 4;
    u32 p1 : 9;
} Wk4;

typedef struct {
    u8 pad[0x210];
    u32 p0 : 14;
    u32 lim : 14;
    u32 p1 : 4;
    u8 pad214[0x2AC];
} Unit;

typedef struct {
    u8 pad[0x2C0];
    struct {
        u16 a : 9;
        u16 lim : 5;
        u16 b : 2;
    } h[8];
} Tb;

typedef struct {
    u8 pad[0x28];
    u8 *tbl;
} Gl;

typedef struct {
    u8 pad[0x4E];
    s16 h4e;
} Ic;

extern Wk *data_ov109_020ea340;
extern Gl *data_0203673c;
extern u8 data_ov003_020aba00[];
s32 GetShisetuNo(s32);
s32 GetNowUnitKazuByUnitType(void *, s32);
s32 GetNowUnitKazu(void *);
void putOneSelUnitKazuIcon(s32, s32);
void ChangeObjAnimeInShipAeng(s32, s32);
void PutListBlackPlane(void);
Ic *SetUpUnitSymbolInShip(s32, s32, s32, s32, s32, s32, s32);

void PutSelUnitKazuIcon(void) {
    s32 lim;
    s32 i;
    s32 j;
    s32 n;
    s32 sh;
    s32 ix;
    Unit *u;
    u32 race;
    u32 ut;
    u8 *row;
    ut   = data_ov003_020aba00[GetShisetuNo(((Wk4 *) data_ov109_020ea340)->sel - 1)];
    race = (*(u32 *) (*(u32 **) &data_ov109_020ea340) << 15) >> 28;
    row  = *(u8 **) (*(u8 **) &data_0203673c + 0x28) + race * 0x2d0;
    lim  = (s32) ((u32) (*(u16 *) (row + 0x2c0 + ut * 2) << 18) >> 27);
    if (lim != 0) {
        lim = lim - GetNowUnitKazuByUnitType(row, ut);
        if (lim < 0) {
            lim = 0;
        }
    } else {
        lim = 0x19;
    }
    data_ov109_020ea340->w364 = 9;
    data_ov109_020ea340->f27  = data_ov109_020ea340->w364;
    data_ov109_020ea340->b34  = 0;
    for (i = 0; i < 9; i++) {
        data_ov109_020ea340->w368[i] = i;
        u                            = (Unit *) (data_0203673c->tbl + data_ov109_020ea340->idx * 0x2D0);
        if ((u32) (data_ov109_020ea340->h36 * (i + 1)) <= u->lim && i + 1 <= (n = 0x19 - GetNowUnitKazu(u)) && i + 1 <= lim) {
            data_ov109_020ea340->w3a8[i] = 0;
        } else {
            data_ov109_020ea340->w3a8[i] = 1;
        }
    }
    for (j = 0; j < 5; j++) {
        if (j + data_ov109_020ea340->f22 >= data_ov109_020ea340->w364) {
            break;
        }
        putOneSelUnitKazuIcon(j + data_ov109_020ea340->f22, 0x6C + j * 0x18);
    }
    ChangeObjAnimeInShipAeng(data_ov109_020ea340->b34 + 0x26 + 0xFF00, 1);
    PutListBlackPlane();
    SetUpUnitSymbolInShip(0xFF00, 0x54, 0xBC, 0, data_ov109_020ea340->b33, 0, 0)->h4e = -0x2000;
}
