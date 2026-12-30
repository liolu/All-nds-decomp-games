#include "m2c.h"
typedef struct {
    s32 unk_00;
    s32 capacity;
    s32 count;
    s32 *events;
} EventList;
s32 DataStream_ReadS16(s32);
void DataStream_Skip(s32, s32);
s32 DataStream_ReadObject(s32);
s32 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(s32 *);
void BattleEffectData_Load(EventList *list, s32 stream) {
    s32 objectCount;
    s32 i;
    s32 object;
    s32 *newData;
    s32 newCapacity;
    s32 *dst;
    s32 *src;
    s32 count;
    s32 j;
    objectCount = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    for (i = 0; i < objectCount; i++) {
        object = DataStream_ReadObject(stream);
        if (list->capacity < list->count + 1) {
            newCapacity = list->capacity + (list->capacity >> 1);
            if (newCapacity <= list->count + 1) {
                newCapacity = list->count + 1;
            }
            newData = MSL_OperatorNewArray(newCapacity << 2);
            count   = list->count;
            dst     = newData;
            src     = list->events;
            for (j = 0; j < count; j++) {
                *dst++ = *src++;
            }
            MSL_OperatorDeleteArray(list->events);
            list->capacity = newCapacity;
            list->events   = newData;
        }
        list->events[list->count++] = object;
    }
}
