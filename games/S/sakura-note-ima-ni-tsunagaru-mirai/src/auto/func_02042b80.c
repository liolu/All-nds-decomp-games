/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 id;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
} Item;

typedef struct {
    s32 w0;
    s32 key;
} Ent;

typedef struct {
    u8 unk0[0x120];
    Item out[3];
    u8 unk174[0xBD4 - 0x174];
    s16 bd4;
    s16 bd6;
    Item items[3];
    u8 unkC2C[1];
} Obj;

void *func_02041e70(void);
void func_0206f384(u16);
void func_0206f3b0(u16);
void func_02042b0c(Obj *, Ent *, s32);
s32 func_02045270(Obj *, s32, s32, s32, s32);
s32 func_0202ebfc(void *, s32, s32, s32);
void func_02024520(void *, s32, s32);
void func_020244a8(void *, s32, s32);
void func_020560d4(void *, s32, s32);
void func_020447f4(Obj *, s32);
extern u8 data_020b0580[];
extern u8 data_021c1518[];

void func_02042b80(Obj *obj, s32 arg1) {
    Ent ent[3];
    void *o;
    s32 i;

    o = func_02041e70();
    func_0206f384(M2C_FIELD(obj, s32 *, 0xC30));
    func_0206f3b0(M2C_FIELD(obj, s32 *, 0xC2C));
    for (i = 0; i < 3; i++) {
        ent[i].w0 = i;
        ent[i].key = obj->items[i].id;
    }
    func_02042b0c(obj, ent, 3);
    for (i = 0; i < 3; i++) {
        if (ent[i].key != -1) {
            Item *it = &obj->items[ent[i].w0];
            s32 x = func_02045270(obj, it->c, it->a, 0, 0);
            s32 y = func_0202ebfc(data_020b0580, it->b, it->d, 0x1E);

            switch (ent[i].w0) {
            case 0:
                func_02024520(o, 0, x);
                func_02024520(o, 1, y);
                func_020244a8(o, 0, (s16) it->b);
                func_02024520(o, 0xF, it->a);
                break;
            case 1:
                func_02024520(o, 2, x);
                func_02024520(o, 3, y);
                func_020244a8(o, 1, (s16) it->b);
                func_02024520(o, 0x10, it->a);
                break;
            case 2:
                func_02024520(o, 5, y);
                func_02024520(o, 6, x);
                func_02024520(o, 8, it->b);
                func_02024520(o, 0xE, it->c);
                func_02024520(o, 0x11, it->a);
                break;
            }
            obj->out[ent[i].w0].a = it->a;
            obj->out[ent[i].w0].b = it->b;
            obj->out[ent[i].w0].c = it->c;
            obj->out[ent[i].w0].d = it->d;
            obj->out[ent[i].w0].e = x;
            obj->out[ent[i].w0].f = y;
            obj->out[ent[i].w0].id = i;
        }
    }
    func_020560d4(data_021c1518, obj->bd4, obj->bd6 != 0);
    func_020447f4(obj, arg1);
}
