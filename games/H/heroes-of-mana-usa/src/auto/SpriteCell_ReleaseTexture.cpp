#include "m2c.h"
struct PooledObject {
    virtual s32 f0();
    virtual s32 Delete();
    virtual s32 f2();
    virtual s32 f3();
    virtual s32 f4();
    virtual s32 f5();
    virtual s32 f6();
    virtual s32 ReleaseImage(void *a);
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
void *TextureImagePool_GetInstance(void *cell);
void SpriteCell_ReleaseTexture(void *cell, void *texture) {
    void *pool;
    s32 released;
    pool     = TextureImagePool_GetInstance(cell);
    released = ((PooledObject *) pool)->ReleaseImage(texture);
    if (released != 1) {
        return;
    }
    if (texture == 0) {
        return;
    }
    ((PooledObject *) texture)->Delete();
}
}
