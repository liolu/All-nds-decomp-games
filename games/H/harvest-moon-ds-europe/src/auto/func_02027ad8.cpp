/* compiler: 2.0/sp1p5 */
/* Matches (judge). */
#include "m2c.h"

struct Date {
    s16 a;
    s8 b;
    s8 c;
};
class List {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 count();
    void *arr;
    s32 unk_8;
    s32 has(u32 i) {
        return i < count();
    }
};
extern "C" {
void func_020b8c90(void *);
void func_020202d4(void *);
}
struct LocalList {
    s32 w[3];
    LocalList() {
        func_020b8c90(this);
    }
    ~LocalList() {
        func_020202d4(this);
    }
};
struct Entry {
    Date date;
    s8 isNew;
    s8 dayChanged;
    u8 pad6[2];
};
struct Obj {
    u8 pad[0x2884];
    Entry entries[1];
};
extern "C" {
extern const Date data_02154104;
void func_02029b4c(Obj *, s32, Date *);
void func_02029c48(Obj *, s32, Date *);
s32 func_02029eb4(Obj *, s32);
u32 func_02020460(void *, const Date *, s32);
s32 func_020a876c(Date *);
s32 func_020a8848(Date *);
s32 func_020a8924(Date *);
s32 func_020a8820(Date *);
s32 func_020a8784(Date *, Date *);
void func_020296cc(Obj *);
void func_0202924c(Obj *);
void func_0202948c(Obj *);
void func_0202990c(Obj *);
void func_0202900c(Obj *);

s32 func_02027ad8(Obj *obj, u32 from, u32 to) {
    Date none = data_02154104;
    Date src  = none;
    Date dst  = none;

    func_02029b4c(obj, from, &src);
    func_02029b4c(obj, to, &dst);
    if (!func_020a876c(&dst)) {
        func_020296cc(obj);
        return 0;
    }
    if (from <= 2) {
        if (func_020a8848(&src)) {
            func_0202924c(obj);
            return 0;
        }
        if (!func_020a8924(&src)) {
            func_0202948c(obj);
            return 0;
        }
        if (to <= 2) {
            func_0202990c(obj);
            return 0;
        }
    } else if (to <= 2) {
        s32 kind = to == 0 ? 0 : to == 1 ? 1 : to == 2 ? 2 : -1;
        s32 r    = func_020a8820(&src);
        if (r != kind) {
            return 0;
        }
    }
    if (to == (u32) -1) {
        LocalList list;
        to = func_02020460(&list, &data_02154104, 0);
        if (!((List *) &list)->has(to)) {
            func_0202900c(obj);
            return 0;
        }
        to += 3;
    }
    if (func_020a876c(&src) == 0) {
        dst = src;
        src.c--;
        dst.c = 1;
    }
    {
        LocalList work;
        func_02029c48(obj, from, &src);
        func_02029c48(obj, to, &dst);
        s32 i = func_02029eb4(obj, from);
        s32 j = func_02029eb4(obj, to);
        if (i != -1) {
            obj->entries[i].isNew      = !func_020a8784(&src, &obj->entries[i].date);
            obj->entries[i].dayChanged = src.c != obj->entries[i].date.c;
            obj->entries[i].date       = src;
        }
        if (j != -1) {
            obj->entries[j].isNew      = !func_020a8784(&dst, &obj->entries[j].date);
            obj->entries[j].dayChanged = dst.c != obj->entries[j].date.c;
            obj->entries[j].date       = dst;
        }
    }
    return 1;
}
}
