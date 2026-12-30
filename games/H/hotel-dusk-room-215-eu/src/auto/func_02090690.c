#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Quat;

typedef struct {
    f32 time;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Record;

typedef struct {
    Record *value;
    f32 time;
} Key;

typedef struct {
    Key *keys;
    s32 capacity;
    s32 count;
} Curve;

typedef struct {
    Curve curves[3];
} Track;

typedef struct {
    s32 joint;
    u32 count0;
    u32 count1;
    u32 count2;
    s32 unk_10;
    s32 offset0;
    s32 offset1;
    s32 offset2;
} Entry;

typedef struct {
    u8 *data;
    u8 *unk_04;
    void *header;
    Entry *entries;
    Track *tracks;
} Anim;

typedef struct {
    u8 unk_00[0x18];
    void *joints;
} Model;

typedef struct {
    u8 unk_00[0x30];
    s16 lockedJoints[3];
} System;

void func_01ff8b70(const Quat *a, const Quat *b, s32 t, Quat *out);
void func_01ff8ddc(Quat *quat);
void func_ov000_01ffaa24(s32 index, void *joints, Vec3 pos, Vec3 scale, Quat *rot);
void func_ov000_01ffab08(Vec3 *out, Record *from, Record *to, f32 length, f32 time);
extern const Vec3 data_020e4b24;
extern System data_02107b98;

static inline s32 GetLockedJoint(System *system, s16 index) {
    return system->lockedJoints[index];
}

static inline s32 ToFixed(const f32 *value) {
    return (s32) (*value > 0.0f ? 0.5f + 4096.0f * *value : 4096.0f * *value - 0.5f);
}

static inline s32 Curve_Find(Curve *curve, f32 time) {
    s32 low;
    s32 mid;
    s32 high;
    s32 n;
    n = curve->count;
    if (n <= 0) {
        return 0;
    }
    high = n - 1;
    low  = 0;
    if (time >= curve->keys[high].time) {
        return n;
    }
    while (low + 1 < high) {
        mid = (low + high) >> 1;
        if (time < curve->keys[mid].time) {
            high = mid;
        } else {
            low = mid;
        }
    }
    return low;
}

static inline s32 Curve_Get(Curve *curve, f32 time, Record **from, f32 *fromTime, Record **to, f32 *toTime) {
    s32 index;
    s32 next;
    s32 count;

    count = curve->count;
    if (count <= 0) {
        return 0;
    }
    index = Curve_Find(curve, time);
    if (index >= count) {
        index = count - 1;
    }
    next = index + 1;
    if (next >= count) {
        next = count - 1;
    }
    *from     = curve->keys[index].value;
    *fromTime = curve->keys[index].time;
    *to       = curve->keys[next].value;
    *toTime   = curve->keys[next].time;
    return 1;
}

s32 func_02090690(Anim *self, Model *model, f32 time, s32 index) {
    Entry *entry = &self->entries[index];
    Track *track = &self->tracks[index];
    s32 joint    = entry->joint;
    s32 done;
    s32 i;

    if (joint == 0) {
        return;
    }
    if (entry->count0 <= 2 && entry->count1 <= 2 && entry->count2 <= 2) {
        return;
    }
    done = 0;
    for (i = 0; i < 3; i++) {
        if (joint == GetLockedJoint(&data_02107b98, i)) {
            return;
        }
    }
    {
        Vec3 pos   = {0, 0, 0};
        Vec3 scale = data_020e4b24;
        Quat rot   = {0, 0, 0, 0};

        if (entry->count0 > 1) {
            Record *from;
            f32 fromTime;
            f32 toTime;
            Record *to;

            if (Curve_Get(&track->curves[0], time, &from, &fromTime, &to, &toTime) != 0) {
                if (fromTime == toTime) {
                    pos.x = ToFixed(&from->x);
                    pos.y = ToFixed(&from->y);
                    pos.z = ToFixed(&from->z);
                } else {
                    func_ov000_01ffab08(&pos, from, to, toTime - fromTime, time - fromTime);
                }
                if (time > toTime) {
                    done = 1;
                }
            }
        }
        if (entry->count1 > 1) {
            Record *from;
            f32 fromTime;
            f32 toTime;
            Record *to;

            if (Curve_Get(&track->curves[1], time, &from, &fromTime, &to, &toTime) != 0) {
                if (toTime - fromTime < 3.0f) {
                    rot.x = ToFixed(&from->x);
                    rot.y = ToFixed(&from->y);
                    rot.z = ToFixed(&from->z);
                    rot.w = ToFixed(&from->w);
                } else {
                    Quat a;
                    Quat b;
                    f32 length  = toTime - fromTime;
                    f32 elapsed = time - fromTime;
                    s32 t       = (s32) (elapsed / length > 0.0f ? 0.5f + 4096.0f * (elapsed / length)
                                                                 : 4096.0f * (elapsed / length) - 0.5f);

                    a.x = ToFixed(&from->x);
                    a.y = ToFixed(&from->y);
                    a.z = ToFixed(&from->z);
                    a.w = ToFixed(&from->w);
                    b.x = ToFixed(&to->x);
                    b.y = ToFixed(&to->y);
                    b.z = ToFixed(&to->z);
                    b.w = ToFixed(&to->w);
                    func_01ff8b70(&a, &b, t, &rot);
                }
                if (time > toTime) {
                    done = 1;
                }
            }
            func_01ff8ddc(&rot);
        }
        if (entry->count2 > 1) {
            Record *from;
            f32 fromTime;
            f32 toTime;
            Record *to;

            if (Curve_Get(&track->curves[2], time, &from, &fromTime, &to, &toTime) != 0) {
                if (fromTime == toTime) {
                    scale.x = ToFixed(&from->x);
                    scale.y = ToFixed(&from->y);
                    scale.z = ToFixed(&from->z);
                } else {
                    func_ov000_01ffab08(&scale, from, to, toTime - fromTime, time - fromTime);
                }
                if (time > toTime) {
                    done = 1;
                }
            }
        }
        func_ov000_01ffaa24(joint, model->joints, pos, scale, &rot);
    }
    return done;
}
