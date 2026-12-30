#include "m2c.h"

struct TextureObject {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual u16 vfunc_24();
    virtual void vfunc_28();
    virtual u16 vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
};

extern "C" {
void GEngine_BindTexture(u8 *engine, TextureObject *texture, TextureObject *palette) {
    if (texture != 0) {
        *(u16 *) (engine + 0xC) = texture->vfunc_24();
        *(u16 *) (engine + 0xE) = texture->vfunc_2C();
        texture->vfunc_50();
    }
    if (palette == 0) {
        return;
    }
    palette->vfunc_1C();
}
}
