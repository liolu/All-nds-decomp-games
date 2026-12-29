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
void func_021023d0(void *, u32, u32);
void func_02102360(void);
void func_02102534(TexHeader *);

void func_020760ec(TexHeader *tex) {
    u8 *index;
    u8 *image;
    u32 addr;
    u32 size;

    func_02102534(tex);
    size = func_020f4370(tex);
    if (size != 0) {
        tex->texFlags |= 1;
        func_021023d0((u8 *) tex + tex->texOffset, (tex->texKey & 0xFFFF) << 3, size);
    }
    size = func_020f4364(tex);
    if (size != 0) {
        tex->tex4x4Flags |= 1;
        addr  = (tex->tex4x4Key & 0xFFFF) << 3;
        image = (u8 *) tex + tex->tex4x4Offset;
        index = (u8 *) tex + tex->indexOffset;
        func_021023d0(image, addr, size);
        func_021023d0(index, 0x20000 + ((addr & 0x1FFFF) >> 1) + ((addr & 0x40000) >> 2), size >> 1);
    }
    func_02102360();
}
