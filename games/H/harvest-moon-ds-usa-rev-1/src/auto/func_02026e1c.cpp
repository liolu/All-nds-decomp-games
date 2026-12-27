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
void func_020c3b6c(void *);
void func_0201f688(void *);
}
struct LocalList {
    s32 w[3];
    LocalList() {
        func_020c3b6c(this);
    }
    ~LocalList() {
        func_0201f688(this);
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
extern const Date data_0215ebdc;
void func_02028e90(Obj *, s32, Date *);
void func_02028f8c(Obj *, s32, Date *);
s32 func_020291f8(Obj *, s32);
u32 func_0201f814(void *, const Date *, s32);
s32 func_020b3648(Date *);
s32 func_020b3724(Date *);
s32 func_020b3800(Date *);
s32 func_020b36fc(Date *);
s32 func_020b3660(Date *, Date *);
void func_02028a10(Obj *);
void func_02028590(Obj *);
void func_020287d0(Obj *);
void func_02028c50(Obj *);
void func_02028350(Obj *);

s32 func_02026e1c(Obj *obj, u32 from, u32 to) {
    Date none = data_0215ebdc;
    Date src  = none;
    Date dst  = none;

    func_02028e90(obj, from, &src);
    func_02028e90(obj, to, &dst);
    if (!func_020b3648(&dst)) {
        func_02028a10(obj);
        return 0;
    }
    if (from <= 2) {
        if (func_020b3724(&src)) {
            func_02028590(obj);
            return 0;
        }
        if (!func_020b3800(&src)) {
            func_020287d0(obj);
            return 0;
        }
        if (to <= 2) {
            func_02028c50(obj);
            return 0;
        }
    } else if (to <= 2) {
        s32 kind = to == 0 ? 0 : to == 1 ? 1 : to == 2 ? 2 : -1;
        s32 r    = func_020b36fc(&src);
        if (r != kind) {
            return 0;
        }
    }
    if (to == (u32) -1) {
        LocalList list;
        to = func_0201f814(&list, &data_0215ebdc, 0);
        if (!((List *) &list)->has(to)) {
            func_02028350(obj);
            return 0;
        }
        to += 3;
    }
    if (func_020b3648(&src) == 0) {
        dst = src;
        src.c--;
        dst.c = 1;
    }
    {
        LocalList work;
        func_02028f8c(obj, from, &src);
        func_02028f8c(obj, to, &dst);
        s32 i = func_020291f8(obj, from);
        s32 j = func_020291f8(obj, to);
        if (i != -1) {
            obj->entries[i].isNew      = !func_020b3660(&src, &obj->entries[i].date);
            obj->entries[i].dayChanged = src.c != obj->entries[i].date.c;
            obj->entries[i].date       = src;
        }
        if (j != -1) {
            obj->entries[j].isNew      = !func_020b3660(&dst, &obj->entries[j].date);
            obj->entries[j].dayChanged = dst.c != obj->entries[j].date.c;
            obj->entries[j].date       = dst;
        }
    }
    return 1;
}
}
