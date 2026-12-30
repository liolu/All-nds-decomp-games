#include "m2c.h"

typedef struct Obj Obj;
typedef Obj *(*M2)(Obj *, s32);
typedef Obj *(*M1)(Obj *);
typedef void (*M0)(Obj *);

struct Obj {
    void **vt;
};

extern Obj *data_ov123_020e47c8;

void WifiSetupSystem_GetRecordAValueA(s32 arg0) {
    Obj *o = (Obj *) ((u8 *) data_ov123_020e47c8 + 0x530);

    o = (Obj *) ((u8 *) o + 0x7000);
    o = ((M2) o->vt[0x5c / 4])(o, arg0);
    o = ((M1) o->vt[0x18 / 4])(o);
    ((M0) o->vt[0x18 / 4])(o);
}
