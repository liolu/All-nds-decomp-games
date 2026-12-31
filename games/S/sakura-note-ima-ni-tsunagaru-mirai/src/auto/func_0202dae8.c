/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 type;
    u8 arg;
    u8 pad[2];
    s32 id;
} Entry;

typedef struct {
    u32 count;
    Entry entries[1];
} Table;

typedef struct {
    s32 *unk_0;
    u16 unk_4;
} Res;

typedef struct {
    u8 pad0[4];
    s32 unk_4;
    u8 pad8[0x14];
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    u8 pad30[8];
    s32 unk_38;
} Obj;

Table *func_02020718();
Res *func_0202045c();
s32 func_020208b4();
s32 func_02020be8();
s32 **func_02020524();
s32 func_02020cd0();
s32 func_02020ac8();
void func_02020e7c();
void func_02020edc();
void func_0202101c();
s32 func_02020cb8();
void func_0202da90();
void func_0202da64();

void func_0202dae8(Obj *o) {
    Table *t;
    u32 i;
    Res *res;
    s32 flag;

    switch (o->unk_20) {
    case 2:
        t = func_02020718(o->unk_1C);
        o->unk_38 = 1;
        for (i = 0; i < t->count; i++) {
            switch (t->entries[i].type) {
            case 0:
                res = func_0202045c(t->entries[i].id);
                if (func_020208b4(res->unk_0) == 0) {
                    o->unk_28 = func_02020be8(o->unk_24);
                }
                flag = 0;
                if (func_020208b4(*func_02020524(res->unk_4)) == 0) {
                    flag = 1;
                }
                if (func_02020cd0(t->entries[i].id, 3, o->unk_24) != 0) {
                    if (flag != 0) {
                        o->unk_2C = func_02020ac8(o->unk_24);
                    }
                    if (func_02020cd0(t->entries[i].id, 6, o->unk_24) != 0) {
                        func_02020ac8(o->unk_24);
                        o->unk_20 = 3;
                    }
                }
                break;
            case 3:
                func_02020e7c(t->entries[i].id, t->entries[i].arg, o->unk_24, 1, 0);
                func_02020ac8(o->unk_24);
                break;
            case 1:
                func_02020edc(t->entries[i].id, t->entries[i].arg, o->unk_24, 1, 0);
                func_02020ac8(o->unk_24);
                break;
            case 2:
                func_0202101c(t->entries[i].id, t->entries[i].arg, o->unk_24, 1, 0);
                func_02020ac8(o->unk_24);
                break;
            }
        }
        o->unk_20 = 3;
        break;
    case 1:
        o->unk_28 = func_02020be8(o->unk_24);
        o->unk_38 = 0;
        if (func_02020cb8(o->unk_1C, o->unk_24) != 0) {
            func_02020ac8(o->unk_24);
            o->unk_20 = 3;
        }
        break;
    case 0:
    case 3:
        if (o->unk_28 > func_02020be8(o->unk_24)) {
            o->unk_20 = 6;
            o->unk_4 = 6;
        }
        break;
    case 4:
        if (o->unk_28 > func_02020be8(o->unk_24)) {
            o->unk_20 = 6;
            o->unk_4 = 6;
        } else {
            func_0202da90(o);
            o->unk_20 = 0;
        }
        break;
    case 5:
        if (o->unk_28 <= func_02020be8(o->unk_24)) {
            func_0202da64(o);
        }
        o->unk_4 = 6;
        o->unk_20 = 6;
        break;
    }
}
