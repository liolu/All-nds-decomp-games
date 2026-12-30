/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void ChangeKuniNoForUnit(s32, u32);
s32 Units_FindByTagId(s32);
s32 Units_CreateUnit(s32, s32, u32);
s32 Kuni_AddUnitToRoster(void *, s32);

typedef struct {
    u32 pad0 : 2;
    u32 f2 : 9;
    u32 pad11 : 21;
    u8 pad4[4];
    u32 pad8 : 4;
    u32 f4 : 9;
    u32 pad8b : 19;
    u8 padc[4];
    u16 h10;
    u16 h12;
    u16 h14;
    u8 pad16[0x34 - 0x16];
} Party;
typedef struct {
    u8 pad0[8];
    u32 pad8 : 1;
    u32 f1 : 9;
    u32 pad8b : 22;
    u16 hc;
    u16 pad_e;
    u16 h10;
    u8 pad12[0x20 - 0x12];
} Kind;
typedef struct {
    u8 pad0[4];
    Kind *kinds;
    u8 pad8[0x24 - 8];
    Party *party;
    u8 *w28;
} G2;
typedef struct {
    u8 pad[0x14];
    u32 pad0 : 8;
    u32 n : 4;
    u32 pad1 : 20;
} G1;
extern G2 *data_0203673c;
extern G1 *data_ov000_02051548;

void AddCarisumaToParty(s32 a, s32 b) {
    s32 r;
    s32 i;
    Party *p;
    if (Units_FindByTagId(b) == -1) {
        r = Units_CreateUnit(a, b, data_ov000_02051548->n);
        if (r != 0xFFFF) {
            if (Kuni_AddUnitToRoster(data_0203673c->w28 + data_ov000_02051548->n * 0x2D0, r) == -1) {
                return;
            }
        }
    } else {
        ChangeKuniNoForUnit(b, data_ov000_02051548->n);
        i = Units_FindByTagId(b);
        if (i != -1) {
            p = &data_0203673c->party[i];
            if (p->f2 != a) {
                p->f2  = a;
                p->f4  = data_0203673c->kinds[a].f1;
                p->h12 = data_0203673c->kinds[a].hc;
                if (p->h10 > p->h12) {
                    p->h10 = p->h12;
                }
                p->h14 = data_0203673c->kinds[a].h10;
            }
        }
    }
}
