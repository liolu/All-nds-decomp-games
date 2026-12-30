#include "m2c.h"
#include "ov004_class_state.h"

void *MSL_ConstructNewArray(s32, s32, s32, s32 *, s32 *);
s32 MSL_DeleteArray(void *, s32, s32, s32 *);
s32 DataStream_LoadInto(s32, void *);
s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
extern s32 KeyingColorKey_Destruct;
extern s32 KeyingColorKey_Construct;

void KeyingColorCurveData_Load(KeyingColorCurveData *self, s32 stream) {
    s32 newCount;
    s32 capacity;
    s32 oldCount;
    s32 i;
    u32 newCapacity;
    s32 j;
    s32 byteOffset;
    u8 channel1;
    u8 channel0;
    void *newItems;
    KeyingColorKey *src;
    KeyingColorKey *dst;

    newCount = DataStream_ReadS16(stream);
    capacity = self->unk_4;
    if (capacity < newCount) {
        newCapacity = capacity + (capacity >> 1);
        if ((s32) newCapacity <= newCount) {
            newCapacity = newCount;
        }
        newItems = MSL_ConstructNewArray(newCapacity, 0xC, 8, &KeyingColorKey_Construct, &KeyingColorKey_Destruct);
        oldCount = self->unk_8;
        dst      = newItems;
        src      = (KeyingColorKey *) self->unk_C;
        i        = 0;
        if (oldCount > 0) {
            do {
                i += 1;
                dst->duration = src->duration;
                channel0      = src->unk_8;
                channel1      = src->unk_9;
                dst->unk_8    = channel0;
                dst->unk_9    = channel1;
                channel0      = src->unk_A;
                channel1      = src->unk_B;
                src++;
                dst->unk_A = channel0;
                dst->unk_B = channel1;
                dst++;
            } while (i < oldCount);
        }
        MSL_DeleteArray((void *) self->unk_C, 0xC, 8, &KeyingColorKey_Destruct);
        self->unk_4 = newCapacity;
        self->unk_C = (s32) newItems;
    }
    self->unk_8 = newCount;
    DataStream_Skip(stream, 2);
    j = 0;
    if (self->unk_8 <= 0) {
        return;
    }
    byteOffset = 0;
    do {
        DataStream_LoadInto(stream, (u8 *) self->unk_C + byteOffset);
        j += 1;
        byteOffset += 0xC;
    } while (j < self->unk_8);
}
