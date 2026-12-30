/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad[4];
    s16 x, y;
    u16 w, h;
    u8 padc[2];
    u8 u, v;
    u8 pad10[0x1C];
    u8 active;
    u8 group;
    s16 z;
    u8 pad30[8];
} Icon;
typedef struct {
    s16 x, y, z, u, v;
    u16 w, h;
    u16 right, bottom;
    s16 pad12;
    s16 color;
    s16 pad16;
    s32 scaleX, scaleY;
    s16 centerX, centerY;
    u8 alpha;
} Sprite;
typedef struct {
    u8 pad[0x1C];
    u8 loaded;
} Texture;
typedef struct {
    u8 pad[0x7AC];
    u8 *count;
} Loader;

s32 func_02088648(void);
s32 func_02088708(void);
s32 func_020a054c(Texture *, Sprite *);
void func_01ffc510(Sprite *);
void func_01ffa81c(Icon *);
extern Texture data_02144bd4;
extern Sprite data_02144b84;
extern Icon data_02143d3c[];
extern Loader data_0214bcc0;
extern u8 data_02137edc;

void func_020a06b0(void) {
    Sprite *sprite;
    u32 j;
    Icon *icon;
    u32 offset;
    u32 i;
    u8 count;
    u32 selected;

    if (data_02144bd4.loaded != 0) {
        sprite = &data_02144b84;
        icon   = data_02143d3c;
        count  = *data_0214bcc0.count;
        if (func_02088648() != 0) {
            switch (func_02088708()) {
                case 1:
                    selected = 6;
                    break;
                case 6:
                    selected = 3;
                    break;
                case 13:
                    selected = 0;
                    break;
                default:
                    selected = 99;
                    break;
            }
            for (j = 0; j < count; j++, icon++) {
                if (icon->active != 0) {
                    offset          = j == selected;
                    sprite->x       = icon->x - 1;
                    sprite->y       = icon->y;
                    sprite->z       = icon->z;
                    sprite->u       = icon->u;
                    sprite->v       = icon->v;
                    sprite->w       = icon->w;
                    sprite->h       = icon->h;
                    sprite->right   = icon->w + offset * 2;
                    sprite->bottom  = icon->h;
                    sprite->scaleX  = 0x1000;
                    sprite->scaleY  = 0x1000;
                    sprite->centerX = (u32) icon->w >> 1;
                    sprite->centerY = (u32) icon->h >> 1;
                    sprite->color   = 0x7FFF;
                    sprite->alpha   = 0x1F;
                    func_020a054c(&data_02144bd4, sprite);
                    func_01ffc510(sprite);
                }
            }
        } else {
            for (i = 0; i < count; i++, icon++) {
                if (icon->active != 0 && (data_02137edc == icon->group || data_02137edc == 0)) {
                    func_01ffa81c(icon);
                }
            }
        }
    }
}
