/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" s32 Math_RandomRange(s32, s32);
struct P {
    s32 a, b;
    s32 roll() const {
        return Math_RandomRange(a, b);
    }
};
typedef struct T {
    void *vt;
    u8 pad[0x10];
    void *f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
} T;
extern "C" {
extern u8 data_ov004_020cf55c[];
void SceneEvent_Construct(T *, void *, s32, s32, s32);
P EventBootData_GetCountRange(void *);
P EventBootData_GetIntervalRange(void *);
T *EventBootEvent_Construct(T *t, void *a, s32 b, s32 c, s32 d) {
    SceneEvent_Construct(t, a, b, c, d);
    t->vt  = data_ov004_020cf55c;
    t->f14 = a;
    t->f18 = EventBootData_GetCountRange(a).roll();
    t->f1c = 0;
    t->f20 = EventBootData_GetIntervalRange(a).roll();
    t->f24 = -1;
    return t;
}
}
