#include "m2c.h"

s32 _s32_div_f(s32, s32);
s32 Event_GetRandom(u16);

typedef struct {
    u32 active : 1;
    u32 fadingOut : 1;
    u32 unk_0_2 : 30;
    s32 amplitudeX;
    s32 amplitudeY;
    s32 duration;
    s32 frame;
    s32 offsetX;
    s32 offsetY;
} EventShake;

void Event_UpdateShake(EventShake *shake) {
    s32 strength;
    s32 offsetX;
    s32 offsetY;

    if (!shake->active) {
        return;
    }
    if (shake->fadingOut == 0) {
        strength = shake->frame;
    } else {
        strength = shake->duration - shake->frame;
    }
    offsetX        = _s32_div_f(shake->amplitudeX * Event_GetRandom((u16) strength), shake->duration);
    offsetY        = _s32_div_f(shake->amplitudeY * Event_GetRandom((u16) strength), shake->duration);
    shake->offsetX = offsetX;
    shake->offsetY = offsetY;
    if (shake->frame < shake->duration) {
        shake->frame += 1;
        return;
    }
    if (shake->fadingOut) {
        shake->active = 0;
    }
}
