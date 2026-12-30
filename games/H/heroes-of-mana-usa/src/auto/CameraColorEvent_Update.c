#include "m2c.h"

s32 SceneCamera_SetFadeColor(s32, s32 *);
s32 CameraColorEventData_GetRepeatCount(s32);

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

typedef struct {
    u8 pad_0[0x14];
    s32 data;
    s32 camera;
    Curve *curve;
    s32 repeat;
} CameraColorEvent;

void CameraColorEvent_Update(CameraColorEvent *self) {
    s32 color;
    s32 frame;

    self->curve->vtable->unk_18(self->curve);
    frame = self->curve->vtable->unk_14(self->curve);
    if ((frame >= self->curve->vtable->unk_10(self->curve)) &&
        (self->repeat < CameraColorEventData_GetRepeatCount(self->data))) {
        self->curve->vtable->unk_C(self->curve);
        self->repeat += 1;
    }
    self->curve->vtable->unk_8(&color, self->curve);
    SceneCamera_SetFadeColor(self->camera, &color);
}
