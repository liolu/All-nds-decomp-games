/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {}
};

extern "C" {
void *MSL_ConstructNewArray(s32 n, s32 size, s32 off, void (*ctor)(V3 *), void (*dtor)(V3 *));
void MSL_OperatorDeleteArray(void *);
void TrailPoint_Construct(V3 *);
}

static inline void CopyUp(const V3 *src, V3 *dst, s32 n) {
    for (s32 j = 0; j < n; j++) {
        *dst++ = *src++;
    }
}

static inline void CopyDown(const V3 *src, V3 *dst, s32 n) {
    src += n - 1;
    dst += n - 1;
    for (s32 j = 0; j < n; j++) {
        *dst-- = *src--;
    }
}

struct VVec {
    s32 cap;
    s32 size;
    V3 *data;

    s32 count() const {
        return size;
    }
    void copyTo(V3 *dst) const {
        CopyUp(data, dst, size);
    }
    void insert(s32 i, const V3 &o) {
        if (i >= 0 && i <= size) {
            if (cap < size + 1) {
                s32 newcap = cap + (cap >> 1);
                if (newcap <= size + 1) {
                    newcap = size + 1;
                }
                V3 *p = (V3 *) MSL_ConstructNewArray(newcap, sizeof(V3), 0, TrailPoint_Construct, 0);
                copyTo(p);
                MSL_OperatorDeleteArray(data);
                cap  = newcap;
                data = p;
            }
            CopyDown(data + i, data + i + 1, size - i);
            data[i] = o;
            size++;
        }
    }
    void erase(s32 i) {
        if (i >= 0 && i < size) {
            CopyUp(data + (i + 1), data + i, size - 1 - i);
            size--;
        }
    }
};

struct R {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual V3 getPos();
};

struct Par {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
};

struct Obj {
    Par *p;
    R *r;
    s32 timer;
    VVec v;
};

extern "C" void TrailEffect_Update(Obj *o) {
    o->timer++;
    if (o->timer >= o->p->f10) {
        o->timer = 0;
    }
    if (o->p->f4 > 0 && o->timer == 0) {
        o->v.insert(0, o->r->getPos());
        if (o->v.count() > o->p->f4) {
            o->v.erase(o->v.count() - 1);
        }
    }
}
