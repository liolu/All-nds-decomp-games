#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    void *vtable;
    u8 pad_4[0x14];
    Mtx33 mtx;
    u8 pad_3C[0x10];
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
} ObjMotionEvent;

void *MSL_OperatorNew(s32);
s32 Mtx33_Identity(void *);
extern M2C_UNK gObjMotionEventVtable;

void *ObjMotionEventClass_CreateInstance(void) {
    ObjMotionEvent *obj;

    obj = MSL_OperatorNew(0x60);
    if (obj != NULL) {
        obj->vtable = &gObjMotionEventVtable;
        Mtx33_Identity(&obj->mtx);
        obj->unk_4C = 0;
        obj->unk_50 = 0;
        obj->unk_54 = 0;
        obj->unk_4C = 0;
        obj->unk_50 = 0;
        obj->unk_54 = 0;
    }
    return obj;
}
