#include "m2c.h"

class Palette {
public:
    virtual s32 f0(void);
    virtual s32 f1(void);
    virtual s32 f2(void);
    virtual s32 GetColorCount(void);
    virtual s32 GetVramAddr(void);
    virtual s32 f5(void);
    virtual void QueueUpload(s32, s32, s32);
};

extern "C" void Palette16_UploadColors(Palette *self, s32 colorCount, s32 colors) {
    s32 capacity;
    s32 dst;
    s32 count;

    capacity = self->GetColorCount();
    count    = capacity;
    if (capacity >= colorCount) {
        count = colorCount;
    }
    dst = self->GetVramAddr();
    self->QueueUpload(colors, dst, count * 2);
}
