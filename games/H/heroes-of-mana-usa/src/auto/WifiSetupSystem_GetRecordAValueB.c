#include "m2c.h"

typedef struct Obj Obj;
typedef Obj *(*M2)(Obj *, s32);
typedef Obj *(*M1)(Obj *);
typedef void (*M0)(Obj *);

struct Obj {
    void **vt;
};

extern Obj *sWifiSystem;

void WifiSetupSystem_GetRecordAValueB(s32 recordIndex) {
    Obj *object = (Obj *) ((u8 *) sWifiSystem + 0x530);

    object = (Obj *) ((u8 *) object + 0x7000);
    object = ((M2) object->vt[0x5c / 4])(object, recordIndex);
    object = ((M1) object->vt[0x1c / 4])(object);
    ((M0) object->vt[0x18 / 4])(object);
}
