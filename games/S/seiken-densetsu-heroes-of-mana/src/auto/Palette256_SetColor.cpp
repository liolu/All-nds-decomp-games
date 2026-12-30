/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

typedef struct {
    s32 vram;
} ColorArg;

class Palette {
public:
    virtual s32 f0(void);
    virtual s32 f1(void);
    virtual s32 f2(void);
    virtual s32 f3(void);
    virtual s32 GetVramAddr(void);
    virtual void f5(void);
    virtual void QueueUpload(ColorArg *, s32, s32);
};

extern "C" void Palette256_SetColor(Palette *palette, s32 index, ColorArg color, s32 unused) {
    s32 vram;

    vram = palette->GetVramAddr();
    palette->QueueUpload(&color, vram + (index << 1), 2);
}
