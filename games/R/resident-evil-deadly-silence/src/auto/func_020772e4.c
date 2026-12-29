/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[2];
    u8 state;
    u8 flags;
    s32 handle;
} Tex;

s32 func_02070088(void *, s32, u16, s32);
void func_02076928(s32, s32);
Tex *func_02077388(void *, u16);
s32 func_020f8758(s32);

Tex *func_020772e4(s32 id) {
    Tex *tex = func_02077388(data_0214033c, id);
    s32 handle;
    s32 image;

    if (tex->state == 1 || (tex->flags & 0xC0) == 0x80) {
        if (tex->flags & 0x80) {
            tex->flags |= 0x40;
        }
        tex->flags |= 0x10;
        handle      = func_02070088(data_0213afec, 0, id, 1);
        tex->handle = handle;
        image       = func_020f8758(handle);
        if (image != 0) {
            func_02076928(handle, image);
        }
    }
    return tex;
}
