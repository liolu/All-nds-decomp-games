/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 type; u8 pad[0x19]; u16 unk_1A; u8 pad2[4]; } Entry;
typedef struct { u8 pad[0x1c]; s32 unk_1C; } Res;
typedef struct { u8 p0[4]; s16 unk4; u8 p1[2]; s32 unk8; u32 unkC; Entry ents[0x14]; s32 unk290[0x15]; } Obj;
void *func_0202d42c(s32, s32 *);
Res *func_0206cf20(Obj *, s32, s32, Entry *);
void func_0206cd88(Obj *, s32, s32);
void func_01ffebac(void *, void *);
void func_0200f468(void *, void *, s32);
extern s32 data_020af480;

s32 func_0206cd94(Obj *o, s32 id, s32 index, s32 copy, s32 clear) {
    s32 size;
    u32 count = 0;
    s32 result = 0;
    s16 *data;
    s32 i;
    s16 n;
    Entry *e;
    Entry *p;
    Entry *dst;
    Res *r;

    data = func_0202d42c(id, &size);
    if (clear != 0) {
        for (i = 0; i < 0x15; i++) {
            o->unk290[i] = 0;
        }
    }
    if (data != 0) {
        n = data[index];
        o->unk4 = id;
        o->unk8 = index;
        o->unkC = 0;
        if (n >= 0) {
            if (copy != 0) {
                dst = o->ents;
                p = (Entry *) ((u8 *) data + 0x80) + n;
                do {
                    e = p;
                    if (p->type != 0xff) {
                        dst++;
                        if (p->type != 0 && p->type != 1 && p->type != 3) {
                            result = 1;
                        }
                        count++;
                        func_0200f468(p, dst, 0x20);
                        r = func_0206cf20(o, id, index, p);
                        if (r != 0 && p->unk_1A != 0) {
                            func_0206cd88(o, p->unk_1A, r->unk_1C);
                        }
                    } else {
                        e = 0;
                    }
                    p++;
                } while (e != 0 && count < 0x14);
            } else {
                p = (Entry *) ((u8 *) data + 0x80) + n;
                do {
                    e = p;
                    if (p->type != 0xff) {
                        if (p->type != 0 && p->type != 1 && p->type != 3) {
                            result = 1;
                        }
                        p++;
                    } else {
                        e = 0;
                    }
                } while (e != 0);
            }
        }
        o->unkC = count;
        func_01ffebac(&data_020af480, data);
    }
    return result;
}
