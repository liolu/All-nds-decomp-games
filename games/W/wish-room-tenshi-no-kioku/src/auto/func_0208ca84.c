#include "m2c.h"

typedef struct {
    f32 time;
    f32 x;
    f32 y;
    f32 z;
} Key;

typedef struct {
    s32 unk_00[6];
    s32 keyCount;
    s32 unk_1C;
} Track;

typedef struct {
    s32 unk_00[12];
    s32 trackCount;
} Head;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    Head *head;
    Track *tracks;
    Key **keys;
} Anim;

s32 func_0208ca84(Anim *self) {
    s32 n;
    s16 last;
    s32 best;
    s16 time;
    Key **keys;
    Track *tracks;
    s32 i;

    best = 0;
    n    = self->head->trackCount;

    for (i = 0; i < n; i++) {
        last = (s16) self->tracks[i].keyCount;
        time = (s16) self->keys[i][last - 1].time;

        if (best < time) {
            best = time;
        }
    }
    return best;
}
