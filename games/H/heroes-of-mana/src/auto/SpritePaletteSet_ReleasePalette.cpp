#include "m2c.h"
struct PooledObject {
    virtual s32 f0();
    virtual s32 Delete();
    virtual s32 f2();
    virtual s32 f3();
    virtual s32 f4();
    virtual s32 f5();
    virtual s32 f6();
    virtual s32 ReleasePalette(void *a);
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
void *TexturePltPool_GetInstance(void *set);
void SpritePaletteSet_ReleasePalette(void *set, void *palette) {
    void *pool;
    s32 released;
    pool     = TexturePltPool_GetInstance(set);
    released = ((PooledObject *) pool)->ReleasePalette(palette);
    if (released != 1) {
        return;
    }
    if (palette == 0) {
        return;
    }
    ((PooledObject *) palette)->Delete();
}
}
