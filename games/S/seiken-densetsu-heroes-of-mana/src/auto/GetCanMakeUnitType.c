/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct Ent {
    u32 st : 4;
    u32 rest : 28;
    u32 w2;
} Ent;
typedef struct S {
    u32 p0 : 23;
    u32 hi : 1;
    u32 q0 : 8;
    u32 k : 2;
    u32 q4 : 30;
    u8 pad8[0x210 - 8];
    u32 lw : 14;
    u32 lim : 14;
    u32 b28 : 1;
    u32 t29 : 3;
    u32 c0 : 3;
    u32 c3 : 3;
    u32 c6 : 3;
    u32 c9 : 3;
    u32 c12 : 3;
    u32 c15 : 3;
    u32 c18 : 14;
    u32 pad218;
    Ent e[1];
} S;
typedef struct Gs {
    u8 pad[0x100];
    u8 *arr[4];
} Gs;
typedef struct Unit {
    u8 pad[0x15];
    u8 lv;
    u8 pad2[10];
} Unit;
typedef struct Tbl {
    u32 p;
    Unit *t;
} Tbl;
extern Gs *data_ov000_0204d468;
extern Tbl *data_02038538;
extern u8 data_ov003_020a3a44[];
extern u8 data_ov003_020a3a4c[];
void func_02010910(void);

s32 GetCanMakeUnitType(S *s, s32 *out) {
    s32 i;
    s32 j;
    s32 ok;
    s32 cnt;
    u32 h;
    s32 idx;
    u8 *tA;
    u8 *tB;
    u8 *base;
    Unit *tt;
    tA     = data_ov003_020a3a44;
    tB     = data_ov003_020a3a4c;
    out[0] = 0;
    for (i = 0; i < 8; i++, tA++, tB++) {
        if (*tA == 9) {
            continue;
        }
        if (((Ent *) ((u8 *) s + 0x21C))[*tA].st != 2) {
            continue;
        }
        ok = 0;
        if (s->b28 == 1) {
            if (i == 7 || *tB == 5) {
                continue;
            }
            for (j = 0; j < 3; j++) {
                if (data_02038538->t[(data_ov000_0204d468->arr[s->k] + *tB * 6)[0x14 + j * 2]].lv <= s->lim) {
                    ok = 1;
                    break;
                }
            }
        } else {
            switch (i) {
                case 1:
                    h   = s->hi;
                    cnt = s->c3;
                    idx = h == 0 ? 0x41 : 0x5D;
                    break;
                case 2:
                    h   = s->hi;
                    cnt = s->c6;
                    idx = h == 0 ? 0x47 : 0x63;
                    break;
                case 3:
                    h   = s->hi;
                    cnt = s->c12;
                    idx = h == 0 ? 0x4C : 0x68;
                    break;
                case 4:
                    h   = s->hi;
                    cnt = s->c9;
                    idx = h == 0 ? 0x51 : 0x6D;
                    break;
                case 6:
                    h   = s->hi;
                    cnt = s->c15;
                    idx = h == 0 ? 0x56 : 0x72;
                    break;
                case 7:
                    h   = s->hi;
                    cnt = s->c0;
                    idx = h == 0 ? 0x3D : 0x59;
                    break;
                default:
                    continue;
            }
            for (j = 0; j < cnt; j++) {
                if ((&data_02038538->t[idx])[j].lv <= s->lim) {
                    ok = 1;
                    break;
                }
            }
        }
        if (ok == 1) {
            if (out[0] >= 0x10) {
                func_02010910();
            }
            out[out[0] + 1] = i;
            out[0]++;
        }
    }
    return out[0] != 0;
}
