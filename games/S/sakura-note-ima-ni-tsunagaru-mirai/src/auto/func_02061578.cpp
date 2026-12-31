/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct { s32 w[5]; } Tween;
typedef struct {
    s32 id;
    Tween x;
    Tween y;
    Tween c;
    Tween d;
    s32 value;
    s32 pad58;
    s32 speed;
    s32 accel;
    s32 pad64;
} Shot;
typedef struct { s32 v; s32 pad; } Pair8;
typedef struct {
    u8 pad0[0x28];
    s32 kind;
    s32 baseX;
    s32 baseY;
    u8 pad34[0x14];
    struct { Shot shot[10]; } set[2];
    Pair8 info[3];
    s32 total;
    s32 scale;
} Obj;
extern "C" {
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ec98(void *, s32);
void func_0203eb04(void *);
u16 func_0202c0c8(s32, s32);
void func_0206f89c(Tween *, s32, s32, s32);
void func_02061808(Obj *, s32, s32, s32);
void func_02061cc8(Obj *, s32, s32, s32);
extern s16 data_0208d014[];
extern u8 data_021bca48[];

static inline s16 SinT(s32 i) {
    return data_0208d014[i];
}
static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) b * a + 0x800) >> 12);
}

void func_02061578(Obj *obj, s32 group, s32 index) {
    u16 angle = group * 0x8ccc + index * 0x4ccb;
    s32 x;
    s32 y;
    void *p;

    if (obj->set[group].shot[index].id == -1) {
        obj->set[group].shot[index].id = func_0203dfb4(data_021bca48, 0, -1, 0x10b1, 0x10af, 0x10b0, 0x10b2);
        p = func_0203c76c(data_021bca48, obj->set[group].shot[index].id);
        func_0203ec98(p, 1);
        func_0203eb04(p);
    }
    switch (obj->kind) {
    case 0:
    case 1: {
        u16 a = (u16) (angle + 0x4000);
        s16 c = SinT((a >> 4) * 2 + 1);
        s32 rx = (group * 15 + 0x18) << 12;
        s32 sn = SinT((a >> 4) * 2);
        s32 ry = ((group * 15 + 0x18) / 2) << 12;
        x = obj->baseX + FxMul(rx, c);
        y = obj->baseY + FxMul(ry, sn) - 0x10000;
        break;
    }
    case 2:
        break;
    case 3: {
        s32 side = index != 0 ? 1 : 0;
        s32 n = (side + index / 2) * func_0202c0c8(6, 8);
        n <<= 12;
        if (index % 2 == 0) {
            x = obj->baseX + n;
        } else {
            x = obj->baseX - n;
        }
        y = obj->baseY + (func_0202c0c8(0, 0x18) << 12);
        break;
    }
    }
    obj->set[group].shot[index].value = obj->total;
    obj->total += func_0202c0c8(2, 5);
    if (obj->set[group].shot[index].id != -1) {
        func_0206f89c(&obj->set[group].shot[index].x, obj->baseX, x, 0x3c);
        func_0206f89c(&obj->set[group].shot[index].y, obj->baseY, y, 0x3c);
        func_0206f89c(&obj->set[group].shot[index].c, 0, obj->scale << 12, 0x1e);
        func_0206f89c(&obj->set[group].shot[index].d, 0x60, obj->info[group].v, 0x1e);
    }
    func_02061808(obj, group, index, 1);
    func_02061cc8(obj, group, index, 0);
}
}
