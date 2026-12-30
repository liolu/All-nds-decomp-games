#include "m2c.h"
struct Palette {
    virtual s32 f0();
    virtual s32 f1();
    virtual s32 f2();
    virtual s32 GetColorCount();
    virtual s32 GetVramAddr();
    virtual s32 f5();
    virtual void QueueUpload(s32 src, s32 dst, s32 byteSize);
    virtual s32 f7();
    virtual s32 f8();
    virtual s32 f9();
    virtual s32 f10();
    virtual s32 f11();
    virtual s32 f12();
    virtual s32 f13();
    virtual s32 f14();
    virtual s32 f15();
};
extern "C" {
void Palette256_UploadColors(void *self, s32 colorCount, s32 colors) {
    s32 capacity;
    s32 dst;
    s32 count;
    capacity = ((Palette *) self)->GetColorCount();
    count    = colorCount;
    if (count >= capacity) {
        count = capacity;
    }
    dst = ((Palette *) self)->GetVramAddr();
    ((Palette *) self)->QueueUpload(colors, dst, count * 2);
}
}
