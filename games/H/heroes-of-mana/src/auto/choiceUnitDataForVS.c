/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Unit {
    u32 active : 1;
    u32 b1 : 1;
    u32 kind : 9;
    u32 st : 8;
    u32 rest0 : 13;
    u32 team : 4;
    u32 rest1a : 26;
    u32 f30 : 1;
    u32 rest1b : 1;
    u32 rest2a : 13;
    u32 f13 : 1;
    u32 rest2b : 9;
    u32 f23 : 1;
    u32 rest2c : 8;
    u8 pad0c[0x29 - 0xc];
    s8 b29;
    u8 pad2a[2];
    u16 h2c;
    u8 pad2e[0x34 - 0x2e];
} Unit;

typedef struct Game {
    u8 pad[0x20];
    u32 limit;
    Unit *units;
    u8 *tbl;
} Game;

typedef struct Cfg {
    u8 pad[0x14];
    u32 lo : 8;
    u32 team : 4;
    u32 hi : 20;
} Cfg;

extern Game *data_0203673c;
extern Cfg *data_ov000_02051548;

void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void choiceUnitDataForVS(void) {
    Unit *src;
    Unit *dst;
    s32 i;
    s32 n;
    s32 id;

    n   = 0;
    src = data_0203673c->units;
    id  = 0;
    i   = 0;
    dst = src;
    for (; i < 0x58; i++, src++) {
        if (src->active) {
            if ((data_0203673c->limit > src->kind || src->kind == 0x3c) && src->team == data_ov000_02051548->team) {
                if (src != dst) {
                    MIi_CpuCopy16(src, dst, 0x34);
                    dst->b29    = -1;
                    src->active = 0;
                }
                dst->st                                                                       = 0;
                dst->h2c                                                                      = 0;
                dst->f13                                                                      = 0;
                dst->f23                                                                      = 0;
                dst->f30                                                                      = 0;
                ((u16 *) (data_0203673c->tbl + data_ov000_02051548->team * 0x2d0 + 0x264))[n] = id;
                n++;
                id++;
                dst++;
            } else {
                src->active = 0;
            }
        }
    }
}
