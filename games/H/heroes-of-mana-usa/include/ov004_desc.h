#ifndef OV004_DESC_H
#define OV004_DESC_H

/* Object descriptions of overlay 4, read from a stream. Every part has a virtual Load (vtable slot 5), declared by the
   abstract class Loadable. Class names are not the original ones. */
#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
    Vec3() :
        x(0),
        y(0),
        z(0) {
        Set(0, 0, 0);
    }
    void Set(s32 nx, s32 ny, s32 nz) {
        x = nx;
        y = ny;
        z = nz;
    }
};

struct Vec2 {
    s32 x, y;
    Vec2() :
        x(0),
        y(0) {}
};

struct Color {
    u8 r, g, b, a;
    Color() :
        r(0),
        g(0),
        b(0),
        a(255) {}
};

struct Object {
    virtual ~Object() {}
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

struct Loadable : Object {
    virtual void Load(void *stream) = 0;
};

struct BaseDesc : Loadable {
    u8 unk_04[0xc];
    BaseDesc();
    virtual ~BaseDesc();
    virtual void Load(void *stream);
};

/* vtable gAxisSourceVtable */
struct PairDesc : Loadable {
    s32 unk_04;
    s32 unk_08;
    virtual void Load(void *stream);
};

/* vtable gPointSourceVtable */
struct KeyDesc : Loadable {
    s32 unk_04;
    s32 unk_08;
    virtual void Load(void *stream);
};

/* vtable gObjMotionParamVtable */
struct PoseDesc : Loadable {
    KeyDesc key1;
    Vec3 unk_10;
    Vec3 unk_1c;
    u8 unk_28;
    KeyDesc key2;
    Vec3 unk_38;
    Vec3 unk_44;
    s32 unk_50;
    s32 unk_54;
    u8 unk_58[4];
    virtual void Load(void *stream);
};

/* vtable gGlowEffectParamVtable */
struct ColorDesc : Loadable {
    s32 unk_04;
    s32 x, y;
    Color color;
    ColorDesc() :
        x(0),
        y(0) {}
    virtual void Load(void *stream);
};

/* vtable gTrailEffectParamVtable */
struct ColorDesc2 : Loadable {
    s32 unk_04;
    s32 x, y;
    s32 unk_10;
    Color color;
    ColorDesc2() :
        x(0),
        y(0) {}
    virtual void Load(void *stream);
};

#endif
