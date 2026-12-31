/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { s32 w; s32 h; } Size2;
typedef struct {
    u8 pad0[4];
    s32 xObj[5];
    s32 yObj[17];
    s32 speed;
    s32 accel;
    u8 pad60[0x68 - 0x64];
} Dummy;
typedef struct {
    s32 id;
    s32 x[5];
    s32 y[17];
    s32 speed;
    s32 accel;
    s32 pad[1];
} Shot;
typedef struct {
    u8 pad0[0x48];
    struct { Shot shot[10]; } set[1];
} Obj;

extern "C" {
s32 func_020565f4(void *);
void func_0205881c(s32, Vec3 *);
s32 func_0203c76c(void *, s32);
s32 func_0206dd10(void *, Vec3 *, Vec3 *);
s32 func_0206d994(void *, Vec3 *, Vec3 *);
void func_0206f864(s32 *, s32);
s32 func_0206dc8c(void *, Vec3 *, Size2 *, Vec3 *, Size2 *);
void func_0202ec50(void *, s32, s32);
void func_02061e1c(Obj *, s32, s32);
void func_02061d1c(Obj *, s32, s32);
extern s16 data_0208d014[];
extern Size2 data_02092534;
extern u8 data_020b0580[];
extern u8 data_021bca48[];
extern u8 data_021c1518[];
extern u8 data_021c1a60[];

static inline s32 Abs(s32 v) { return v < 0 ? -v : v; }
static inline s32 Min(s32 a, s32 b) { return a >= b ? b : a; }
static inline s32 FxMul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }
static inline s16 SinT(s32 i) {
    return data_0208d014[i];
}

void func_02061980(Obj *obj, s32 group, s32 index) {
    Vec3 target;
    Vec3 pos;
    s32 dist;
    u16 angle;
    s32 sound;

    sound = func_020565f4(data_021c1518);
    if (sound != 0) {
        func_0205881c(sound, &target);
    }
    if (obj->set[group].shot[index].id != -1) {
        func_0203c76c(data_021bca48, obj->set[group].shot[index].id);
        pos.x = obj->set[group].shot[index].x[0];
        pos.y = obj->set[group].shot[index].y[0];
    }
    dist = Abs(func_0206dd10(data_021c1a60, &pos, &target));
    if (dist >= obj->set[group].shot[index].speed) {
        dist = obj->set[group].shot[index].speed;
    }
    Size2 size = data_02092534;
    angle = (u16) (func_0206d994(data_021c1a60, &pos, &target) + 0x4000);
    pos.x += FxMul(SinT((angle >> 4) * 2 + 1), dist);
    pos.y += FxMul(SinT((angle >> 4) * 2), dist);
    func_0206f864(obj->set[group].shot[index].x, pos.x);
    func_0206f864(obj->set[group].shot[index].y, pos.y);
    if (func_0206dc8c(data_021c1a60, &pos, &size, &target, &size) == 1) {
        func_0202ec50(data_020b0580, 0, 0x26);
        func_02061e1c(obj, group, index);
    }
    obj->set[group].shot[index].speed += obj->set[group].shot[index].accel;
    func_02061d1c(obj, group, index);
}
}
