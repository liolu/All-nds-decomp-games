/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Key {
    const s8 *p;
    s32 len;
    Key() {}
    Key(const s8 *s) {
        p = s;
        for (len = 0; len < 0x10000; len++) {
            if (s[len] == 0) {
                break;
            }
        }
    }
    s32 operator==(const Key &o) const {
        s32 i;
        if (len != o.len) {
            return 0;
        }
        for (i = 0; i < len; i++) {
            if (p[i] != o.p[i]) {
                return 0;
            }
        }
        return 1;
    }
};

struct Stream;

struct Item {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void fc();
    virtual void f10();
    virtual void load(Stream *s);
};

struct Node {
    virtual s8 *getName();
    virtual Item *create();
};

struct Stream {
    s32 cap;
    s32 count;
    Item **arr;
};

extern s8 data_ov004_020c9430[];
extern s8 data_ov004_020c9438[];

extern "C" {
void func_ov004_020b5b24(Key *out, Stream *s);
s16 func_ov004_020b5b94(Stream *s);
void func_ov004_020b5be4(Stream *s, s32 n);
Node *func_ov004_020b4cfc(Key *k);
void *func_02031a94(u32 size);
void func_02031ac0(void *p);
Item *null(Stream *s);
}

static inline void grow(Stream *s, s32 need) {
    s32 nc = s->cap + (s->cap >> 1);
    Item **buf;
    Item **src;
    Item **dst;
    s32 i;
    s32 n;
    if (nc <= need) {
        nc = need;
    }
    buf = (Item **) func_02031a94(nc * 4);
    n   = s->count;
    dst = buf;
    src = s->arr;
    for (i = 0; i < n; i++) {
        *dst++ = *src++;
    }
    func_02031ac0(s->arr);
    s->cap = nc;
    s->arr = buf;
}

Item *null(Stream *s) {
    Key name;
    Item *it;
    s32 idx;

    func_ov004_020b5b24(&name, s);
    if (Key(data_ov004_020c9430) == name) {
        return 0;
    }
    if (Key(data_ov004_020c9438) == name) {
        idx = func_ov004_020b5b94(s);
        func_ov004_020b5be4(s, 2);
        return s->arr[idx];
    }
    {
        Node *n = func_ov004_020b4cfc(&name);
        if (n == 0) {
            return 0;
        }
        it = n->create();
    }
    if (s->cap < s->count + 1) {
        grow(s, s->count + 1);
    }
    s->arr[s->count++] = it;
    it->load(s);
    return it;
}
