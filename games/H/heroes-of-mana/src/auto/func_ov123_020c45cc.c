/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ent {
    u8 mac[6];
    u8 flag;
} Ent;

typedef struct Ctx {
    u8 pad[0x1300];
    Ent ent[16];
    void (*cb)(s32);
} Ctx;

typedef struct Pkt {
    u8 pad0[4];
    u8 mac[6];
    u8 pad1[2];
    u8 id[8];
    u8 pad2;
    u8 flags;
} Pkt;

typedef struct List {
    u8 pad[0xE];
    u16 n;
    Pkt *pkt[1];
} List;

void DC_InvalidateRange(void *, s32);
void MI_CpuCopy8(const void *, void *, s32);
s32 func_020213f0(const void *, const void *, s32);
extern u8 data_ov123_020d831c[];
extern u8 data_ov123_020d8324[];
extern Ctx *data_ov123_020e46e0;

void func_ov123_020c45cc(List *l) {
    s32 i;
    Pkt *pkt;
    s32 j;
    Ent *e;
    Ctx *c;
    s32 k;

    for (i = 0; i < l->n; i++) {
        pkt = l->pkt[i];
        DC_InvalidateRange(pkt, 0xC0);
        if (func_020213f0(pkt->id, data_ov123_020d8324, 8) != 0) {
            continue;
        }
        c = data_ov123_020e46e0;
        e = c->ent;
        for (j = 0; j < 16; e++, j++) {
            if (func_020213f0(pkt->mac, e->mac, 6) == 0) {
                if (c->ent[j].flag == 0 && (pkt->flags & 1)) {
                    if (c->cb == 0) {
                        return;
                    }
                    c->cb(1);
                    return;
                }
                goto next;
            }
        }
        e = c->ent;
        for (j = 0; j < 16; e++, j++) {
            if (func_020213f0(e->mac, data_ov123_020d831c, 6) == 0) {
                MI_CpuCopy8(pkt->mac, c->ent[j].mac, 6);
                data_ov123_020e46e0->ent[j].flag = (pkt->flags & 1) ? 1 : 0;
                break;
            }
        }
    next:;
    }
}
