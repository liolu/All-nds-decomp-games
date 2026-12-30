#include "m2c.h"
extern "C" s32 Math_RandomRange(s32, s32);
struct P {
    s32 a, b;
    s32 roll() const {
        return Math_RandomRange(a, b);
    }
};
struct T {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
    u8 unk_04[0x10];
    void *f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    void update();
};
extern "C" {
void BattleScene_QueueEventStart(void *, s32, s32, s32);
s32 EventBootData_GetTargetEvent(void *);
P EventBootData_GetIntervalRange(void *);
void EventBootEvent_Update(T *t) {
    if (++t->f24 < t->f20) {
        return;
    }
    if (t->f18 <= 0) {
        return;
    }
    void *o = t->f6();
    BattleScene_QueueEventStart(o, EventBootData_GetTargetEvent(t->f14), 1, t->f1c);
    t->f1c++;
    t->f20 = EventBootData_GetIntervalRange(t->f14).roll();
    t->f24 = -1;
}
}
