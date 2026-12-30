#include "m2c.h"

typedef struct {
    s32 cap;
    s32 len;
    u8 *data;
} Buf;

u8 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(u8 *);

void WifiSetupStream_WriteBytes(Buf **writer, u8 *src, s32 count) {
    s32 i;
    Buf *buffer;
    u8 *newData;
    s32 newCapacity;
    s32 len;
    u8 *srcByte;
    u8 *dstByte;
    s32 k;
    for (i = 0; i < count; i++) {
        buffer = *writer;
        if (buffer->cap < buffer->len + 1) {
            newCapacity = buffer->cap + (buffer->cap >> 1);
            if (newCapacity <= buffer->len + 1) {
                newCapacity = buffer->len + 1;
            }
            newData = MSL_OperatorNewArray(newCapacity);
            len     = buffer->len;
            dstByte = newData;
            srcByte = buffer->data;
            for (k = 0; k < len; k++) {
                *dstByte++ = *srcByte++;
            }
            MSL_OperatorDeleteArray(buffer->data);
            buffer->cap  = newCapacity;
            buffer->data = newData;
        }
        buffer->data[buffer->len++] = src[i];
    }
}
