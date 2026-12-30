/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VB {
    virtual void f0();
    virtual void f1();
    virtual s32 f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
};

struct Item : VB {
    s32 pad[5];
    s32 v18;
};

struct Lst {
    s32 pad;
    volatile s32 n;
    Item **items;
};

static inline Item **LstAt(Lst *l, s32 i) {
    if (i >= 0 && i < l->n) {
        return &l->items[i];
    }
    return &l->items[0];
}

struct Self : VB {
    s32 pad4[4];
    s32 a14;
    s32 v18;
    void *o1c;
    s32 v20;
};

extern "C" {
void SceneEvent_Construct(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
void UnitSelector_Set(s32 *out, s32 a);
s32 UnitSelector_Resolve(s32 *p, s32 a, s32 b);
s32 UnitColorData_GetUnitSelector(s32 a);
VB *UnitColorData_GetColorCurve(s32 a);
s32 BattleScene_GetMainUnit(s32 a);
s32 BattleScene_GetUnitList(s32 a);
Lst *BattleScene_GetActiveEventList(s32 a);
void *MSL_OperatorNew(u32 n);
extern char data_ov004_020cf264[];
extern char data_ov004_020ce7c4[];
Self *UnitColorEvent_Construct(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
}

Self *UnitColorEvent_Construct(Self *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 tmp;
    s32 a;
    Lst *lst;
    s32 i;
    void *o;
    Item *it;

    SceneEvent_Construct(self, a1, a2, a3, a4);
    *(char **) self = data_ov004_020cf264;
    self->a14       = a1;
    UnitSelector_Set(&tmp, UnitColorData_GetUnitSelector(a1));
    a         = BattleScene_GetMainUnit(a2);
    self->v18 = UnitSelector_Resolve(&tmp, a, BattleScene_GetUnitList(a2));
    if (UnitColorData_GetColorCurve(a1) != 0) {
        o = UnitColorData_GetColorCurve(a1)->f6();
    } else {
        o = MSL_OperatorNew(4);
        if (o != 0) {
            *(char **) o = data_ov004_020ce7c4;
        }
    }
    self->o1c = o;
    self->v20 = 1;
    lst       = BattleScene_GetActiveEventList(a2);
    for (i = 0; i < lst->n; i++) {
        if ((*LstAt(lst, i))->f2() == self->f2()) {
            it = *LstAt(lst, i);
            if (it->v18 == self->v18) {
                (*LstAt(lst, i))->v18 = 0;
            }
        }
    }
    return self;
}
