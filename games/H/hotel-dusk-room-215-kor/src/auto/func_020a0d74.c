#include "m2c.h"

typedef struct {
    u8 pad[0x11B4];
} Model;

typedef struct {
    s32 flags[8];
    u8 values[8];
    s32 conditionCount;
    s32 loop;
    s32 end;
    s32 speed;
    s32 frame;
} Clip;

typedef struct {
    s8 name[0x10];
    s16 model;
    s16 layer;
    s32 clipCount;
    Clip clips[8];
} Track;

typedef struct {
    s8 name[0x10];
    s16 model;
    s16 layer;
    u8 pad[0x34];
    s32 speed;
} Event;

typedef struct {
    s32 trackCount;
    Track *tracks;
    s32 eventCount;
    Event *events;
    s32 frame;
    s32 modelCount;
    Model *models;
    s32 wait;
    s32 state;
    s32 unk_24;
    s32 event;
} Player;

u8 func_020992e8();
void func_0208f0d8();
extern u8 data_021105f8[];

static inline s32 CheckFlag(s32 flag, u8 value) {
    return value == func_020992e8(data_021105f8, (u16) flag);
}

static inline s32 CheckClip(Clip *clip) {
    int value;
    s32 i;
    s32 ok;
    ok = 1;
    i  = 0;
    for (; i < clip->conditionCount; i++) {
        value = clip->values[i];
        if (value != func_020992e8(data_021105f8, (u16) clip->flags[i])) {
            ok = 0;
            break;
        }
    }
    return ok;
}

s32 func_020a0d74(Player *self) {
    s32 j;
    s32 result = 0;
    s32 i;

    if (self->state == 0) {
        Track *track;
        i     = 0;
        track = self->tracks;
        if (self->trackCount > 0) {
            for (; i < self->trackCount; i++, track++) {
                s32 model = track->model;
                s32 layer = track->layer;
                int j;
                for (j = 0; j < track->clipCount; j++) {
                    Clip *clip = &track->clips[j];
                    if (CheckClip(clip)) {
                        func_0208f0d8(&self->models[model], clip->frame, layer);
                        clip->frame += clip->speed;
                        if (clip->frame > clip->end) {
                            clip->frame = clip->loop;
                        }
                    }
                }
            }
        }
    } else if (self->state == 1) {
        Event *event = &self->events[self->event];
        result       = 1;
        func_0208f0d8(&self->models[event->model], self->frame, event->layer);
        self->frame += event->speed;
        if (self->frame > 0x50000) {
            self->state = 2;
            self->wait  = 0;
        }
    } else if (self->state == 2) {
        result = 1;
        if (self->wait > 30) {
            Event *event = &self->events[self->event];
            func_0208f0d8(&self->models[event->model], self->frame, event->layer);
            self->state = 0;
            result      = 2;
        }
        self->wait++;
    }
    return result;
}
