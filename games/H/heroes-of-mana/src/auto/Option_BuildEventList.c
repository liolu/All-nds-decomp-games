/* compiler: 2.0/sp1p5 */
/* r56a11: MATCH (separate pointer q for the 2nd loop + declperm) */
#include "m2c.h"

typedef struct {
    u32 on : 1;
    u32 shown : 1;
    u32 sel : 1;
    u32 idx_a : 9;
    u32 idx_b : 9;
    u32 unk_b21 : 11;
} Ent115;

typedef struct {
    Ent115 e[256];
    u8 tail[12];
} EntTab115;

typedef struct {
    u8 unk_0[0x2E];
    u16 h2e;
    u8 unk_30[4];
    s16 h34;
    s16 h36;
    u16 h38;
    u16 h3a;
    s16 h3c;
    u16 unk_b0 : 1;
    u16 lock : 1;
    u16 unk_b2 : 14;
} Ui115;

typedef struct {
    u8 unk_0[0x428];
    u8 count;
    u8 unk_429[7];
    u32 unk_b0 : 10;
    u32 mode : 8;
    u32 unk_b18 : 14;
} St115;

typedef struct {
    u8 unk_0[0x108C];
    u32 unk_b0 : 13;
    u32 max : 8;
    u32 lim : 8;
    u32 unk_b29 : 3;
} Party115;

typedef struct {
    u8 unk_0[0x2C];
    Party115 *party;
} G115;

extern EntTab115 data_ov115_020e8d3c;
extern Ui115 data_ov115_020e9120;
extern u8 data_ov115_020e9148[];
extern St115 data_ov115_020e8d20;
extern G115 *data_0203673c;
extern u8 data_ov115_020e7f20[];

void Option_InitScrollbarState(void *);

void Option_BuildEventList(s32 a0) {
    s32 i;
    s32 n;
    u8 *pl;
    Ent115 *q;
    G115 *g;
    Ent115 *p;

    p = data_ov115_020e8d3c.e;
    for (i = 0; i < 0x100; i++) {
        if (a0 == 0 && !data_ov115_020e9120.lock) {
            p->on = 0;
        }
        p->shown = 0;
        p->sel   = 0;
        p++;
    }
    for (i = 0; i < 12; i++) {
        data_ov115_020e8d3c.tail[i] = 0xFF;
    }
    Option_InitScrollbarState(data_ov115_020e9148);
    data_ov115_020e9120.h38  = 0x38;
    data_ov115_020e9120.h2e  = 0x60;
    data_ov115_020e9120.h3a  = 6;
    data_ov115_020e9120.h34  = 2;
    data_ov115_020e9120.h36  = -24;
    data_ov115_020e8d20.mode = 2;
    g                        = data_0203673c;
    pl                       = data_ov115_020e7f20;
    q                        = data_ov115_020e8d3c.e;
    for (n = i = 0; i < 0x100; i++) {
        if (*pl == 0xFF) {
            break;
        }
        if (i >= g->party->max) {
            break;
        }
        if (a0 == 0 && !data_ov115_020e9120.lock && i >= g->party->lim) {
            q->on = 1;
        }
        q->shown = 1;
        q->idx_a = i + 1;
        q->idx_b = i + 1;
        q++;
        n++;
        pl++;
    }
    data_ov115_020e8d20.count = n;
    data_ov115_020e9120.h3c   = -1;
}
