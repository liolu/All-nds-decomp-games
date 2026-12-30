/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
typedef int s32;
typedef unsigned char u8;
struct P3 {
    s32 x, y, z;
};
struct V2 {
    s32 x, y;
    V2() :
        x(0),
        y(0) {}
};
struct W3 : V2 {
    s32 z;
    W3(const P3 &p) {
        x = p.x;
        y = p.y;
        z = p.z;
    }
};
struct V3 {
    s32 x, y, z;
    V3() {}
    V3(int a, int b, int c) :
        x(a),
        y(b),
        z(c) {}
    V3(const P3 &p) :
        x(p.x),
        y(p.y),
        z(p.z) {}
    V3 &operator=(const W3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    V3 &operator=(const V3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
typedef struct {
    u8 p0[4];
    s32 f4[3];
    V3 v10;
    V3 v1c;
    u8 b28;
    u8 pad1[3];
    s32 f2c[3];
    V3 v38;
    V3 v44;
    s32 f50;
    s32 f54;
    u8 b58, b59, b5a, b5b;
} O;
extern "C" {
extern void DataStream_LoadInto(void *, void *);
extern P3 DataStream_ReadVec3(void *);
extern s32 DataStream_ReadBool(void *);
extern void DataStream_Skip(void *, s32);
extern s32 DataStream_ReadS16(void *);
extern s32 DataStream_ReadObject(void *);
void ObjMotionParam_Load(O *o, void *s);
}
void ObjMotionParam_Load(O *o, void *s) {
    DataStream_LoadInto(s, o->f4);
    o->v10 = V3(DataStream_ReadVec3(s));
    o->v1c = V3(DataStream_ReadVec3(s));
    o->b28 = DataStream_ReadBool(s);
    DataStream_Skip(s, 3);
    DataStream_LoadInto(s, o->f2c);
    o->v38 = V3(DataStream_ReadVec3(s));
    o->v44 = W3(DataStream_ReadVec3(s));
    o->f50 = DataStream_ReadS16(s);
    DataStream_Skip(s, 2);
    o->f54 = DataStream_ReadObject(s);
    o->b58 = DataStream_ReadBool(s);
    o->b59 = DataStream_ReadBool(s);
    o->b5a = DataStream_ReadBool(s);
    o->b5b = DataStream_ReadBool(s);
}
