/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 lo : 9;
    u16 hi : 7;
} Ent;

typedef struct {
    u32 n1 : 8;
    u32 n2 : 8;
    u32 r : 16;
    u32 w4;
    u8 b8[8];
    Ent e[256];
    u8 pad[0x2d0 - 0x210];
} Sd;

typedef struct {
    u32 w0;
    u32 lo5 : 5;
    u32 f5 : 1;
    u32 rest : 26;
    u8 pad[0x34 - 8];
} Unit;

typedef struct {
    u8 pad[0x24];
    Unit *units;
    Sd *sd;
    s32 off;
    u8 *sb;
    u32 *ap;
} Bt;

typedef struct {
    void *p0;
    u16 h4;
    u8 b6;
} Ct;

typedef struct {
    u8 pad[0x200];
    u16 id;
    u16 mode : 2;
    u16 rest : 14;
} Dt;

typedef struct {
    u8 pad[0x440];
    void *p[16];
} Fh;

void OS_FreeToHeap(u32, s32, void *);

extern u32 data_ov112_020ece04[256];
extern Bt *data_0203673c;
extern Ct data_ov112_020ec560;
extern u8 data_ov112_020ed764[];
extern u8 data_ov112_020ec568[];

void Sally_SaveChoicesAndFree(void) {
    s32 i;
    s32 n;
    s32 c;
    u32 v;
    Dt *d;
    Unit *u;
    Sd *sd;
    s32 off;
    u8 *sb;
    u32 *ap;

    ap = data_ov112_020ece04;
    i  = 0;
    n  = 0;
    for (; i < 256; i++, ap++) {
        if ((*ap >> 16) != 0 && ((*ap << 16) >> 17) != 0) {
            data_0203673c->sd[data_ov112_020ec560.h4].e[n].lo = *ap >> 16;
            data_0203673c->sd[data_ov112_020ec560.h4].e[n].hi = (*ap << 16) >> 17;
            n++;
        }
    }
    off                     = data_ov112_020ec560.h4 * 0x2d0;
    sb                      = (u8 *) data_0203673c->sd;
    ((Sd *) (sb + off))->n2 = (u8) n;
    for (; n < 256; n++) {
        data_0203673c->sd[data_ov112_020ec560.h4].e[n].lo = 0;
        data_0203673c->sd[data_ov112_020ec560.h4].e[n].hi = 0;
    }
    off = data_ov112_020ec560.h4 * 0x2d0;
    sb  = (u8 *) data_0203673c->sd;
    i   = 0;
    n   = 0;
    for (; i < 8; i++) {
        if ((sb + off)[i + 8] != 8) {
            n++;
        }
    }
    ((Sd *) (sb + off))->n1 = (u8) n;
    if (data_ov112_020ec560.b6 != 0) {
        d = (Dt *) data_ov112_020ed764;
        for (i = 0; i < 11; i++) {
            d[i].mode = 0;
        }
    }
    d = (Dt *) data_ov112_020ed764;
    for (i = 0; i < 11; i++) {
        if (d[i].id != 0xffff) {
            u = &data_0203673c->units[d[i].id];
            switch (d[i].mode) {
                case 1:
                case 2:
                    u->f5 = 0;
                    break;
                case 0:
                case 3:
                    u->f5 = 1;
                    break;
            }
        }
    }
    for (i = 0; i < 16; i++) {
        OS_FreeToHeap(0, -1, ((Fh *) data_ov112_020ec568)->p[i]);
    }
    OS_FreeToHeap(0, -1, data_ov112_020ec560.p0);
}
