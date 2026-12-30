/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct StringView {
    const s8 *data;
    s32 len;
    StringView() {}
    StringView(const s8 *s) {
        data = s;
        for (len = 0; len < 0x10000; len++) {
            if (s[len] == 0) {
                break;
            }
        }
    }
    s32 operator==(const StringView &o) const {
        s32 i;
        if (len != o.len) {
            return 0;
        }
        for (i = 0; i < len; i++) {
            if (data[i] != o.data[i]) {
                return 0;
            }
        }
        return 1;
    }
};

struct DataStream;

struct SerialObject {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void Load(DataStream *s);
};

struct ClassEntry {
    virtual s8 *GetName();
    virtual SerialObject *CreateInstance();
};

struct DataStream {
    s32 capacity;
    s32 count;
    SerialObject **objects;
};

extern s8 sNullObjectTag[];
extern s8 sRefObjectTag[];

extern "C" {
void DataStream_ReadBlob(StringView *out, DataStream *s);
s16 DataStream_ReadS16(DataStream *s);
void DataStream_Skip(DataStream *s, s32 oldCount);
ClassEntry *ClassRegistry_FindByName(StringView *k);
void *MSL_OperatorNewArray(u32 size);
void MSL_OperatorDeleteArray(void *data);
SerialObject *DataStream_ReadObject(DataStream *s);
}

static inline void GrowObjects(DataStream *s, s32 need) {
    s32 newCapacity = s->capacity + (s->capacity >> 1);
    SerialObject **newObjects;
    SerialObject **src;
    SerialObject **dst;
    s32 i;
    s32 oldCount;
    if (newCapacity <= need) {
        newCapacity = need;
    }
    newObjects = (SerialObject **) MSL_OperatorNewArray(newCapacity * 4);
    oldCount   = s->count;
    dst        = newObjects;
    src        = s->objects;
    for (i = 0; i < oldCount; i++) {
        *dst++ = *src++;
    }
    MSL_OperatorDeleteArray(s->objects);
    s->capacity = newCapacity;
    s->objects  = newObjects;
}

SerialObject *DataStream_ReadObject(DataStream *s) {
    StringView name;
    SerialObject *object;
    s32 index;

    DataStream_ReadBlob(&name, s);
    if (StringView(sNullObjectTag) == name) {
        return 0;
    }
    if (StringView(sRefObjectTag) == name) {
        index = DataStream_ReadS16(s);
        DataStream_Skip(s, 2);
        return s->objects[index];
    }
    {
        ClassEntry *oldCount = ClassRegistry_FindByName(&name);
        if (oldCount == 0) {
            return 0;
        }
        object = oldCount->CreateInstance();
    }
    if (s->capacity < s->count + 1) {
        GrowObjects(s, s->count + 1);
    }
    s->objects[s->count++] = object;
    object->Load(s);
    return object;
}
