#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 time;
    f32 x;
    f32 y;
    f32 z;
} Key;

typedef struct {
    s32 unk_00[4];
    s32 kind;
    s32 unk_14;
    s32 keyCount;
    s32 unk_1C;
} Track;

typedef struct {
    Vec3f position;
    f32 unk_0C;
    Vec3f target;
    s32 unk_1C[5];
    s32 trackCount;
} Head;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    Head *head;
    Track *tracks;
    Key **keys;
} Anim;

void func_0208e230(Anim *self, s32 kind, f32 time, Vec3f *out) {
    s32 found = -1;
    s32 count = self->head->trackCount;
    s32 i;

    for (i = 0; i < count; i++) {
        if (kind == self->tracks[i].kind) {
            found = i;
            break;
        }
    }
    if (found < 0) {
        if (kind == 0) {
            out->x = self->head->position.x;
            out->y = self->head->position.y;
            out->z = self->head->position.z;
        } else if (kind == 1) {
            out->x = self->head->target.x;
            out->y = self->head->target.y;
            out->z = self->head->target.z;
        } else if (kind == 2) {
            out->x = 30.0f;
        }
    } else {
        Key *keys = self->keys[found];
        s16 high  = (s16) self->tracks[found].keyCount - 1;
        s16 low   = 0;

        if (time >= keys[high].time) {
            out->x = keys[high].x;
            out->y = keys[high].y;
            out->z = keys[high].z;
        } else {
            f32 rate;
            Key *a;
            Key *b;

            while (low + 1 < high) {
                s32 mid = (low + high) >> 1;

                if (time < keys[mid].time) {
                    high = mid;
                } else {
                    low = mid;
                }
            }
            a      = &keys[low];
            b      = &keys[low + 1];
            rate   = (time - a->time) / (b->time - a->time);
            out->x = a->x + rate * (b->x - a->x);
            out->y = a->y + rate * (b->y - a->y);
            out->z = a->z + rate * (b->z - a->z);
        }
    }
}
