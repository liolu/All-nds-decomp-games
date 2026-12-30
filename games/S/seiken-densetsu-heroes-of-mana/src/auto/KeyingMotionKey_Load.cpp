/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
typedef int s32;
struct RawVec3 {
    s32 x, y, z;
};
struct Vec3 {
    s32 x, y, z;
    Vec3() {}
    Vec3(const RawVec3 &raw) :
        x(raw.x),
        y(raw.y),
        z(raw.z) {}
    Vec3 &operator=(const Vec3 &other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
typedef struct {
    s32 unk_00;
    s32 duration;
    Vec3 position;
    Vec3 rotation;
    Vec3 scale;
} MotionKey;
extern "C" {
extern RawVec3 DataStream_ReadVec3(void *);
extern void DataStream_Skip(void *, s32);
extern s32 DataStream_ReadS16(void *);
void KeyingMotionKey_Load(MotionKey *key, void *stream);
}
void KeyingMotionKey_Load(MotionKey *key, void *stream) {
    key->duration = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    key->position = Vec3(DataStream_ReadVec3(stream));
    key->rotation = Vec3(DataStream_ReadVec3(stream));
    key->scale    = Vec3(DataStream_ReadVec3(stream));
}
