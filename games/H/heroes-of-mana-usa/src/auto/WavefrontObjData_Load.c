#include "m2c.h"
#include "ov004_class_state.h"

void *MSL_ConstructNewArray(s32, s32, s32, s32 *, s32 *);
s32 MSL_DeleteArray(void *, s32, s32, s32 *);
s32 DataStream_LoadInto(s32, void *);
s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
typedef struct {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
} ObjMeshFrame;

extern s32 ObjMeshFrame_Construct;
extern s32 ObjMeshFrame_Destruct;

void WavefrontObjData_Load(WavefrontObjData *self, s32 stream) {
    s32 value;
    s32 newCount;
    s32 capacity;
    s32 oldCount;
    s32 i;
    u32 newCapacity;
    s32 j;
    s32 byteOffset;
    void *newItems;
    ObjMeshFrame *src;
    ObjMeshFrame *dst;

    newCount = DataStream_ReadS16(stream);
    capacity = self->unk_4;
    if (capacity < newCount) {
        newCapacity = capacity + (capacity >> 1);
        if ((s32) newCapacity <= newCount) {
            newCapacity = newCount;
        }
        newItems = MSL_ConstructNewArray(newCapacity, 0x18, 8, &ObjMeshFrame_Construct, &ObjMeshFrame_Destruct);
        oldCount = self->unk_8;
        dst      = newItems;
        src      = (ObjMeshFrame *) self->unk_C;
        i        = 0;
        if (oldCount > 0) {
            do {
                i += 1;
                dst->unk_4  = src->unk_4;
                dst->unk_8  = src->unk_8;
                dst->unk_C  = src->unk_C;
                dst->unk_10 = src->unk_10;
                value       = src->unk_14;
                src++;
                dst->unk_14 = value;
                dst++;
            } while (i < oldCount);
        }
        MSL_DeleteArray((void *) self->unk_C, 0x18, 8, &ObjMeshFrame_Destruct);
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
        byteOffset += 0x18;
    } while (j < self->unk_8);
}
