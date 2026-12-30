/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 w[3];
} RawVec3;
typedef struct {
    s32 vtable;
    s32 duration;
    RawVec3 position;
    RawVec3 rotation;
    RawVec3 scale;
} MotionKey;
typedef struct {
    s32 unk_00;
    s32 capacity;
    s32 count;
    MotionKey *keys;
} MotionData;

extern void *MSL_ConstructNewArray(s32, s32, s32, void *, void *);
extern void MSL_DeleteArray(void *, s32, s32, void *);
extern s16 DataStream_ReadS16(void *);
extern void DataStream_Skip(void *, s32);
extern void DataStream_LoadInto(void *, void *);
extern u8 KeyingMotionKey_Destruct;
extern u8 KeyingMotionKey_Construct;

void KeyingMotionData_Load(MotionData *self, void *stream) {
    s32 keyCount;
    s32 newCapacity;
    MotionKey *src;
    MotionKey *dst;
    s32 oldCount;
    s32 i;
    s32 j;
    MotionKey *newKeys;

    keyCount = DataStream_ReadS16(stream);
    if (self->capacity < keyCount) {
        newCapacity = self->capacity + (self->capacity >> 1);
        if (newCapacity <= keyCount) {
            newCapacity = keyCount;
        }
        newKeys  = MSL_ConstructNewArray(newCapacity, 0x2C, 8, &KeyingMotionKey_Construct, &KeyingMotionKey_Destruct);
        oldCount = self->count;
        src      = self->keys;
        dst      = newKeys;
        for (i = 0; i < oldCount; i++) {
            MotionKey *from = src++;
            MotionKey *to   = dst++;
            to->duration    = from->duration;
            to->position    = from->position;
            to->rotation    = from->rotation;
            to->scale       = from->scale;
        }
        MSL_DeleteArray(self->keys, 0x2C, 8, &KeyingMotionKey_Destruct);
        self->capacity = newCapacity;
        self->keys     = newKeys;
    }
    self->count = keyCount;
    DataStream_Skip(stream, 2);
    for (j = 0; j < self->count; j++) {
        DataStream_LoadInto(stream, &self->keys[j]);
    }
}
