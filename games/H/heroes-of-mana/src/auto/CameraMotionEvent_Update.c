/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct V {
    s32 x, y, z;
} V;
struct VT;
typedef struct Sub {
    struct VT *vt;
} Sub;
typedef struct VT {
    V (*f0)(Sub *);
    V (*f1)(Sub *);
    void *pad[3];
    void (*f5)(Sub *);
} VT;
typedef struct Obj {
    u8 pad[0x14];
    void *p14;
    s32 a18;
    s32 a1c;
    s32 a20;
    Sub *sub;
} Obj;
void SceneCamera_SetYaw(void *, s32, s32);
void SceneCamera_SetPitch(void *, s32);
void SceneCamera_SetDistance(void *, s32, s32);
void CameraMotionEvent_Update(Obj *o) {
    V v1;
    V v2;
    V v3;
    volatile V pos2;
    volatile V pos;
    o->sub->vt->f5(o->sub);
    v1     = o->sub->vt->f1(o->sub);
    pos.z  = v1.y;
    pos2.z = o->a18 + v1.y;
    SceneCamera_SetYaw(o->p14, o->a18 + v1.y, v1.y);
    v2     = o->sub->vt->f1(o->sub);
    pos.y  = v2.x;
    pos2.y = o->a1c + v2.x;
    SceneCamera_SetPitch(o->p14, o->a1c + v2.x);
    v3     = o->sub->vt->f0(o->sub);
    pos.x  = v3.z;
    pos2.x = o->a20 + v3.z;
    SceneCamera_SetDistance(o->p14, o->a20 + v3.z, v3.z);
}
