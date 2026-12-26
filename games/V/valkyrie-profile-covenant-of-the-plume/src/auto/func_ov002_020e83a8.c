/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 *list;
    u8 kind;
    u8 cnt[7];
} Entry;
typedef struct {
    u8 pad[0x48];
    s32 f48;
} Obj;
typedef struct {
    u8 pad0[0x108];
    Entry entries[4];
    Obj *obj[6];
    u8 pad1[0x269 - 0x150];
    s8 cur;
} S;
typedef struct {
    u8 pad[0x10D];
    s8 flag;
    u8 rest[10];
} Row;
extern u8 data_ov002_020f1ff0[];
void func_ov002_020dc90c(Obj *, s32);
void func_ov002_020dc958(Obj *, u16, s32, u8);
void func_ov002_020dcbb0(Obj *, s32, s32);
void func_ov002_020e83a8(S *s) {
    Entry *e;
    u16 id;
    s32 j;
    s32 pos;
    s32 i;
    e = &s->entries[s->cur];
    for (i = 0, pos = 6; i < 6; i++, pos += 2) {
        if (i == 0) {
            id = e->kind + 0x19;
        } else if (e->list[i - 1] != 0) {
            id = e->list[i - 1] + 1;
            for (j = 0; j < 8; j++) {
                if (data_ov002_020f1ff0[j] == e->list[i - 1]) {
                    s->entries[s->cur].cnt[i] = 1;
                }
            }
        } else {
            id = 0;
        }
        func_ov002_020dc90c(s->obj[i], 0);
        s->obj[i]->f48 = 2;
        if (id != 0) {
            func_ov002_020dc958(s->obj[i], id, 0x22, e->cnt[i]);
        }
        if (i != 0) {
            func_ov002_020dcbb0(s->obj[i], 9, pos);
        } else {
            func_ov002_020dcbb0(s->obj[i], 8, pos);
        }
    }
}
