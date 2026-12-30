/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 history;
    Fx() {}
};

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
    Vec3fx() {}
};

extern "C" {
void *MSL_ConstructNewArray(s32 n, s32 size, s32 off, void (*ctor)(Vec3fx *), void (*dtor)(Vec3fx *));
void MSL_OperatorDeleteArray(void *);
void TrailPoint_Construct(Vec3fx *);
}

static inline void CopyUp(const Vec3fx *src, Vec3fx *dst, s32 n) {
    for (s32 j = 0; j < n; j++) {
        *dst++ = *src++;
    }
}

static inline void CopyDown(const Vec3fx *src, Vec3fx *dst, s32 n) {
    src += n - 1;
    dst += n - 1;
    for (s32 j = 0; j < n; j++) {
        *dst-- = *src--;
    }
}

struct PointArray {
    s32 capacity;
    s32 size;
    Vec3fx *points;

    s32 count() const {
        return size;
    }
    void copyTo(Vec3fx *dst) const {
        CopyUp(points, dst, size);
    }
    void insert(s32 i, const Vec3fx &trail) {
        if (i >= 0 && i <= size) {
            if (capacity < size + 1) {
                s32 newcap = capacity + (capacity >> 1);
                if (newcap <= size + 1) {
                    newcap = size + 1;
                }
                Vec3fx *grown = (Vec3fx *) MSL_ConstructNewArray(newcap, sizeof(Vec3fx), 0, TrailPoint_Construct, 0);
                copyTo(grown);
                MSL_OperatorDeleteArray(points);
                capacity = newcap;
                points   = grown;
            }
            CopyDown(points + i, points + i + 1, size - i);
            points[i] = trail;
            size++;
        }
    }
    void erase(s32 i) {
        if (i >= 0 && i < size) {
            CopyUp(points + (i + 1), points + i, size - 1 - i);
            size--;
        }
    }
};

struct Model {
    virtual void unk_00();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void length();
    virtual void f5();
    virtual void f6();
    virtual Vec3fx GetPosition();
};

struct TrailEffectParam {
    s32 unk_00;
    s32 length;
    s32 scaleStep;
    s32 unk_0C;
    s32 interval;
};

struct TrailEffect {
    TrailEffectParam *param;
    Model *model;
    s32 timer;
    PointArray history;
};

extern "C" void TrailEffect_Update(TrailEffect *trail) {
    trail->timer++;
    if (trail->timer >= trail->param->interval) {
        trail->timer = 0;
    }
    if (trail->param->length > 0 && trail->timer == 0) {
        trail->history.insert(0, trail->model->GetPosition());
        if (trail->history.count() > trail->param->length) {
            trail->history.erase(trail->history.count() - 1);
        }
    }
}
