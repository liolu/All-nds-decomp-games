/* compiler: 2.0/sp2p2 */
/* CRI File System: reads the next blocks of a file into the pending destination buffer. */
#include "m2c.h"

struct Device {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual s64 read(void *file, s64 offset, u8 *buffer, s64 size);
};

struct DeviceInfo {
    u8 unk_00[0x30];
    s32 blockSize;
    s32 unk_34;
    s32 sectorSize;
    s32 alignment;
};

struct Request {
    u8 *buffer;
    s64 size;
};

struct Loader {
    u8 unk_00[0x154];
    Device *device;
    void **heap;
    s32 unk_15C;
    DeviceInfo *info;
    void **file;
    Request *requests;
    s32 unk_16C;
    s32 requestIndex;
    s64 bufferPos;
    s64 basePos;
    s64 readLimit;
    s64 readPos;
    s64 copiedSize;
    s32 unk_19C;
    s32 unk_1A0;
    s64 *fileSize;
    s32 unk_1A8;
    s32 done;
    s32 busy;
};

extern "C" {
u8 *func_0202c1fc(void **heap, s32 size, const char *name, s32 alignment);
void func_0202c234(void **heap, void *buffer);
void func_0202ce80(s32 level, const char *message);
void func_02038504(Loader *self, void *buffer, s64 size);
extern const char data_020998e4[];

static inline u8 *AlignUp(u8 *p, s32 alignment) {
    return (u8 *) (((u32) p + alignment - 1) & -alignment);
}

static inline s32 GetAlignment(const DeviceInfo *info) {
    return info->alignment;
}

void func_02037788(Loader *self) {
    Device *device;
    void **heap;
    void *file;
    s64 bufferPos;
    s64 bufferSize;
    s64 readLimit;
    s64 copiedSize;
    s64 remain;
    s64 start;
    s64 offset;
    s64 copied;
    s32 allocated;
    int alignment;
    DeviceInfo *info;
    int blockSize;
    s64 capacity;
    s64 size;
    s64 i;
    s64 pos;
    int sectorSize;
    u8 *dest;
    u8 *work;
    s64 result;
    s64 left;
    self->busy = 1;
    device     = self->device;
    heap       = self->heap;
    info       = self->info;
    file       = *self->file;
    dest       = self->requests[self->requestIndex].buffer;
    bufferSize = self->requests[self->requestIndex].size;
    bufferPos  = self->bufferPos;
    readLimit  = self->readLimit;
    copiedSize = self->copiedSize;
    blockSize  = info->blockSize;
    sectorSize = info->sectorSize;
    alignment  = GetAlignment(info);
    pos        = self->basePos + self->readPos;
    remain     = *self->fileSize - pos;
    allocated  = 0;

    if (remain <= 0) {
        self->done = 1;
        return;
    }
    start  = pos / sectorSize * sectorSize;
    offset = pos - start;
    left   = bufferSize - copiedSize;
    if (left <= 0) {
        self->done = 1;
        return;
    }
    capacity = left;
    dest += bufferPos;
    work = AlignUp(dest, info->alignment);
    if (dest != work) {
        capacity -= work - dest;
    }
    capacity = capacity / blockSize * blockSize;
    if (capacity - offset < blockSize) {
        capacity = (offset + 1 + (blockSize - 1)) / blockSize * blockSize;
        work     = func_0202c1fc(heap, capacity, 0, alignment);
        if (work == 0) {
            func_0202ce80(0, data_020998e4);
            self->busy = 0;
            return;
        }
        allocated = 1;
    }
    size = offset + remain;
    size = size < capacity ? size : capacity;
    size = (size + (blockSize - 1)) / blockSize * blockSize;
    if (size >= readLimit) {
        size = readLimit;
    }
    result = device->read(file, start, work, size);
    if (result < 0) {
        if (allocated) {
            func_0202c234(heap, work);
        }
        self->busy = 0;
        return;
    }
    if (result < size) {
        func_02038504(self, work + result, size - result);
    }
    copied = result - offset;
    if (dest != work || offset > 0) {
        if (left >= copied) {
            left = copied;
        }
        for (i = 0; i < left; i++) {
            dest[i] = work[offset + i];
        }
        copied = left;
    }
    if (allocated) {
        func_0202c234(heap, work);
    }
    self->bufferPos += size - offset;
    self->readPos += size - offset;
    self->copiedSize += copied;
    if (self->copiedSize < bufferSize && size == result) {
        return;
    }
    self->done = 1;
}
}
