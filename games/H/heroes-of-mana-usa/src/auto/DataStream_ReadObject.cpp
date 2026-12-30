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

extern s8 data_ov004_020cd690[];
extern s8 data_ov004_020cd698[];

extern "C" {
void DataStream_ReadBlob(Key *out, Stream *s);
s16 DataStream_ReadS16(Stream *s);
void DataStream_Skip(Stream *s, s32 n);
Node *ClassRegistry_FindByName(Key *k);
void *MSL_OperatorNewArray(u32 size);
void MSL_OperatorDeleteArray(void *p);
Item *DataStream_ReadObject(Stream *s);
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
    buf = (Item **) MSL_OperatorNewArray(nc * 4);
    n   = s->count;
    dst = buf;
    src = s->arr;
    for (i = 0; i < n; i++) {
        *dst++ = *src++;
    }
    MSL_OperatorDeleteArray(s->arr);
    s->cap = nc;
    s->arr = buf;
}

Item *DataStream_ReadObject(Stream *s) {
    Key name;
    Item *it;
    s32 idx;

    DataStream_ReadBlob(&name, s);
    if (Key(data_ov004_020cd690) == name) {
        return 0;
    }
    if (Key(data_ov004_020cd698) == name) {
        idx = DataStream_ReadS16(s);
        DataStream_Skip(s, 2);
        return s->arr[idx];
    }
    {
        Node *n = ClassRegistry_FindByName(&name);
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
