/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u32 texKey;
    u8 unk_0c[4];
    u16 texFlags;
    u8 unk_12[2];
    s32 texOffset;
    u32 tex4x4Key;
    u8 unk_1c[4];
    u16 tex4x4Flags;
    u8 unk_22[2];
    s32 tex4x4Offset;
    s32 indexOffset;
} TexHeader;

u32 func_020f4364(TexHeader *);
u32 func_020f4370(TexHeader *);
void func_02076564(void *, u32, u32, s32);

void func_02075fd0(TexHeader *tex) {
    u8 *index;
    u8 *image;
    u32 addr;
    u32 size;

    size = func_020f4370(tex);
    if (size != 0) {
        tex->texFlags |= 1;
        func_02076564((u8 *) tex + tex->texOffset, (tex->texKey & 0xFFFF) << 3, size, 0);
    }
    size = func_020f4364(tex);
    if (size != 0) {
        tex->tex4x4Flags |= 1;
        addr  = (tex->tex4x4Key & 0xFFFF) << 3;
        image = (u8 *) tex + tex->tex4x4Offset;
        index = (u8 *) tex + tex->indexOffset;
        func_02076564(image, addr, size, 0);
        func_02076564(index, 0x20000 + ((addr & 0x1FFFF) >> 1) + ((addr & 0x40000) >> 2), size >> 1, 0);
    }
}
