/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
typedef int s32;
typedef unsigned char u8;
struct Vec3s {
    s32 x, y, z;
};
struct Vec2Init {
    s32 x, y;
    Vec2Init() :
        x(0),
        y(0) {}
};
struct Vec3Init : Vec2Init {
    s32 z;
    Vec3Init(const Vec3s &p) {
        x = p.x;
        y = p.y;
        z = p.z;
    }
};
struct Vec3s32 {
    s32 x, y, z;
    Vec3s32() {}
    Vec3s32(int a, int b, int c) :
        x(a),
        y(b),
        z(c) {}
    Vec3s32(const Vec3s &p) :
        x(p.x),
        y(p.y),
        z(p.z) {}
    Vec3s32 &operator=(const Vec3Init &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    Vec3s32 &operator=(const Vec3s32 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
typedef struct {
    u8 pad_00[4];
    s32 pointSource1[3];
    Vec3s32 offset1;
    Vec3s32 range1;
    u8 lerp;
    u8 pad_29[3];
    s32 pointSource2[3];
    Vec3s32 offset2;
    Vec3s32 range2;
    s32 duration;
    s32 motionData;
    u8 useX, useY, useZ, fitDuration;
} ObjMotionParam;
extern "C" {
extern void DataStream_LoadInto(void *, void *);
extern Vec3s DataStream_ReadVec3(void *);
extern s32 DataStream_ReadBool(void *);
extern void DataStream_Skip(void *, s32);
extern s32 DataStream_ReadS16(void *);
extern s32 DataStream_ReadObject(void *);
void ObjMotionParam_Load(ObjMotionParam *param, void *stream);
}
void ObjMotionParam_Load(ObjMotionParam *param, void *stream) {
    DataStream_LoadInto(stream, param->pointSource1);
    param->offset1 = Vec3s32(DataStream_ReadVec3(stream));
    param->range1  = Vec3s32(DataStream_ReadVec3(stream));
    param->lerp    = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
    DataStream_LoadInto(stream, param->pointSource2);
    param->offset2  = Vec3s32(DataStream_ReadVec3(stream));
    param->range2   = Vec3Init(DataStream_ReadVec3(stream));
    param->duration = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    param->motionData  = DataStream_ReadObject(stream);
    param->useX        = DataStream_ReadBool(stream);
    param->useY        = DataStream_ReadBool(stream);
    param->useZ        = DataStream_ReadBool(stream);
    param->fitDuration = DataStream_ReadBool(stream);
}
