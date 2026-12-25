/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0xA8];
    s32 ver;
    u8 pad1[0x26D - 0xAC];
    u8 n_a;
    u8 n_b;
} Game40;

typedef struct {
    u8 pad0[0x14];
    s32 a14;
    s32 a18;
    u8 pad1[0x111 - 0x1C];
    u8 t111;
} Sub40;

typedef struct {
    u8 pad0[0xCC];
    Sub40 *sub;
} Obj40;

typedef struct {
    u16 key;
    u8 pad0[0x0E];
    Obj40 *obj;
    u8 pad1[0x6C];
} Ent40;

extern Game40 *data_020bd660;

void func_ov002_020e866c(s32 arg0, s32 arg1, s32 arg2, u16 arg3) {
    Game40 *g = data_020bd660;
    s32 ip;
    s32 n;
    s32 i;
    u16 key;

    ip = g->ver == 1;
    if (ip == 1) {
        n = g->n_a;
    } else {
        n = g->n_b;
    }
    i   = 0;
    key = arg3;
    if (n > 0) {
        key = *(u16 *) ((u8 *) arg0 + arg1 * 0x28 + 0x6C);
        do {
            Ent40 *tab;
            if (ip == 1) {
                tab = (Ent40 *) ((u8 *) g + 0x294);
            } else {
                tab = (Ent40 *) ((u8 *) g + 0x114 + 0x400);
            }
            if (key == tab[i].key) {
                break;
            }
            i++;
        } while (i < n);
    }
    if (i == n) {
        return;
    }
    {
        Ent40 *ent2;
        Sub40 *sub;
        s32 temp6;
        s32 val;
        void **ob;
        void *vt;
        if (ip == 1) {
            ent2 = (Ent40 *) ((u8 *) g + 0x294) + arg1;
        } else {
            ent2 = (Ent40 *) ((u8 *) g + 0x514) + arg1;
        }
        if (ent2->obj != 0) {
            sub = ent2->obj->sub;
            if (sub->t111 != 3) {
                temp6 = sub->a18;
                val   = temp6 * 0x2F / sub->a14;
                if (val == 0 && temp6 > 0) {
                    val = 1;
                }
                val += 0x32;
                if (val > 0x61) {
                    val = 0x61;
                }
                ob = *(void ***) (*(u8 **) ((u8 *) arg0 + arg1 * 4 + 0x58) + 0x24);
                vt = *ob;
                (*(void (**)(void *, s32))((u8 *) vt + 0x10))(ob, val);
            }
        }
    }
}
