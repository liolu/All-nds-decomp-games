#include "m2c.h"
typedef struct {
    s32 offset;
    s32 size;
} DataBlob;
extern s32 DataStream_ReadS16(u8 *stream);
void DataStream_ReadBlob(DataBlob *out, u8 *stream) {
    s32 size = DataStream_ReadS16(stream);
    s32 remainder;
    s32 start;
    DataStream_ReadS16(stream);
    start                   = *(s32 *) (stream + 0xc);
    *(s32 *) (stream + 0xc) = start + size;
    remainder               = size % 4;
    if (remainder != 0) {
        *(s32 *) (stream + 0xc) += 4 - remainder;
    }
    out->offset = start;
    out->size   = size;
}
