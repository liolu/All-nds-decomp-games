#include "m2c.h"

s32 UnitColorData_GetRepeatCount(s32);

struct Curve;
typedef struct {
    u8 pad_0[0x8];
    void (*unk_8)(s32 *color, struct Curve *curve);
    void (*unk_C)(struct Curve *curve);
    s32 (*unk_10)(struct Curve *curve);
    s32 (*unk_14)(struct Curve *curve);
    void (*unk_18)(struct Curve *curve);
} CurveVtable;

typedef struct Curve {
    CurveVtable *vtable;
} Curve;

struct Target;
typedef struct {
    u8 pad_0[0x1C];
    void (*setColor)(struct Target *target, s32 *color);
} TargetVtable;

typedef struct Target {
    TargetVtable *vtable;
} Target;

typedef struct {
    u8 pad_0[0x14];
    s32 data;
    Target *target;
    Curve *curve;
    s32 repeat;
} UnitColorEvent;

void UnitColorEvent_Update(UnitColorEvent *self) {
    s32 color;
    s32 frame;
    Target *target;

    self->curve->vtable->unk_18(self->curve);
    frame = self->curve->vtable->unk_14(self->curve);
    if ((frame >= self->curve->vtable->unk_10(self->curve)) && (self->repeat < UnitColorData_GetRepeatCount(self->data))) {
        self->curve->vtable->unk_C(self->curve);
        self->repeat += 1;
    }
    if (self->target == NULL) {
        return;
    }
    self->curve->vtable->unk_8(&color, self->curve);
    target = self->target;
    target->vtable->setColor(target, &color);
}
