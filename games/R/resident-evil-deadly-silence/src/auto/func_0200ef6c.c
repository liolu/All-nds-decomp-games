/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u8 unk_2c[0xc];
    u32 unk_38;
    u8 unk_3c[0x6];
    u16 unk_42;
} Obj;

typedef struct {
    u8 unk_00[0x14];
    u32 height;
    u32 width;
    s32 unk1c;
    u32 texKey;
    u32 plttKey;
} Tex;
u8 *func_020f8758(s32);
u32 func_020f4364(u8 *);
u32 func_020f430c(u8 *);
void func_02102534(void);
void func_021023d0(void *, u32, u32);
void func_021046d4(u32, u32);
void func_02102360(void);
void func_02102318(void);
void func_021022a4(void *, u32, u32);
void func_0210224c(void);

void func_0200ef6c(s32 res, Tex *tex) {
    Obj *data = (Obj *) (func_020f8758(res));
    Unk1 *entry;
    u32 size;
    u32 key;
    u32 addr;
    u32 index;

    if ((u8 *) data != NULL) {
        entry       = (Unk1 *) ((u8 *) data + 0x3C + data->unk_42);
        tex->width  = (entry->unk_04 & 0x3800000) >> 23;
        tex->height = (entry->unk_04 & 0x700000) >> 20;
        size        = func_020f4364((u8 *) data);
        key         = (tex->texKey & 0xFFFF) | ((size >> 4) << 16);
        func_02102534();
        addr = (key & 0xFFFF) << 3;
        func_021023d0((u8 *) data + data->unk_24, addr, size);
        func_021046d4(addr, size);
        index = (((key & 0xFFFF) << 3) & 0x1FFFF) >> 1;
        index += 0x20000;
        index += (addr & 0x40000) >> 2;
        func_021023d0((u8 *) data + data->unk_28, index, size >> 1);
        func_02102360();
        size = func_020f430c((u8 *) data);
        key  = (tex->plttKey & 0xFFFF) | ((size >> 4) << 16);
        func_02102318();
        func_021022a4((u8 *) data + data->unk_38, (key & 0xFFFF) << 3, size);
        func_0210224c();
    }
}
