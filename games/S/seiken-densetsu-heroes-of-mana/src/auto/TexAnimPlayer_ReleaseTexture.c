#include "m2c.h"
#include "ov004_class_state.h"

void **TextureImagePool_GetInstance();
void **TexturePltPool_GetInstance();

void TexAnimPlayer_ReleaseTexture(TexAnimPlayer *self) {
    void **palettePool;
    void **palette2;
    void **imagePool;
    void **texture2;
    void **palette;
    void **texture;

    palette = ((void *) self->palette);
    if (palette != NULL) {
        palettePool = TexturePltPool_GetInstance();
        if ((M2C_FIELD(*palettePool, s32(**)(void **, void **), 0x1C)(palettePool, palette) != 0) &&
            (palette2 = ((void *) self->palette), (palette2 != NULL))) {
            (*(void (**)(void *))(*(u8 **) palette2 + 4))(palette2);
        }
        self->palette = NULL;
    }
    texture = ((void *) self->texture);
    if (texture == NULL) {
        return;
    }
    imagePool = TextureImagePool_GetInstance();
    if ((M2C_FIELD(*imagePool, s32(**)(void **, void **), 0x1C)(imagePool, texture) != 0) &&
        (texture2 = ((void *) self->texture), (texture2 != NULL))) {
        (*(void (**)(void *))(*(u8 **) texture2 + 4))(texture2);
    }
    self->texture = NULL;
}
