#include "m2c.h"
typedef struct {
    s32 cap;
    s32 size;
    u8 *data;
} V;
extern u8 *MSL_OperatorNewArray(s32);
extern void MSL_OperatorDeleteArray(u8 *);
void WifiSetupStream_WriteU16(V **writer, s32 value) {
    s32 needed;
    u8 lo;
    u8 *dst;
    u8 hi;
    u8 *src;
    u8 *newData;
    V *buffer;
    s32 n;
    V *b;
    s32 newCapacity;
    s32 i;
    s32 needed2;
    s32 newCapacity2;
    s32 n2;
    s32 i2;
    u8 *newData2;
    u8 *dst2;
    u8 *src2;
    lo     = value;
    buffer = *writer;
    needed = buffer->size + 1;
    if (buffer->cap < needed) {
        newCapacity = buffer->cap + (buffer->cap >> 1);
        if (newCapacity <= needed) {
            newCapacity = needed;
        }
        newData = MSL_OperatorNewArray(newCapacity);
        dst     = newData;
        n       = buffer->size;
        src     = buffer->data;
        for (i = 0; i < n; i++) {
            *dst++ = *src++;
        }
        MSL_OperatorDeleteArray(buffer->data);
        buffer->cap  = newCapacity;
        buffer->data = newData;
    }
    n               = buffer->size;
    buffer->size    = n + 1;
    buffer->data[n] = lo;
    hi              = value >> 8;
    b               = *writer;
    needed2         = b->size + 1;
    if (b->cap < needed2) {
        newCapacity2 = b->cap + (b->cap >> 1);
        if (newCapacity2 <= needed2) {
            newCapacity2 = needed2;
        }
        newData2 = MSL_OperatorNewArray(newCapacity2);
        dst2     = newData2;
        n2       = b->size;
        src2     = b->data;
        for (i2 = 0; i2 < n2; i2++) {
            *dst2++ = *src2++;
        }
        MSL_OperatorDeleteArray(b->data);
        b->cap  = newCapacity2;
        b->data = newData2;
    }
    n2          = b->size;
    b->size     = n2 + 1;
    b->data[n2] = hi;
}
