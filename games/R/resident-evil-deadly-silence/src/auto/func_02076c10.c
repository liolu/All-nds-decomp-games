/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 flags;
    u8 refs;
    u16 id;
    void *data;
    s32 unk8;
    s32 unkC;
    s32 key;
} Slot;

static inline s32 IsLoaded(Slot *slot) {
    if (slot->refs == 0 || (slot->flags & 0xC0) == 0x80) {
        return 0;
    }
    return 1;
}

typedef struct {
    u16 height;
    u16 width;
    u8 unk_04[0xC];
    u32 size;
    void *data;
} Texture;

typedef struct {
    u8 unk_00[0xE];
    u8 direct;
} Game;

typedef struct {
    s32 unk0;
    s32 width;
    s32 height;
} Image;

void *func_020700d8(s32, u8);
void func_02070438(void *);
void func_020764ec(Slot *, void *, s32, u32);
s32 func_0207a05c(s32, s32);
s32 func_020b8930(u16);
void func_020f3bf0(void *, Texture **);
void func_02102360(void);
void func_021023d0(void *, s32, u32);
void func_02102534(void);
void func_021046d4(void *, u32);
extern Slot data_0213c58c[];
extern s32 (*data_021368cc)(u32, s32, s32);
extern Game data_02143cc0;

s32 func_02076c10(Image *image, u16 id) {
    s32 index = func_0207a05c(3, id);
    Slot *slot;
    Texture *texture;
    void *file;
    s32 key;

    if (index == 0) {
        return 0;
    }
    slot = &data_0213c58c[index];
    switch (IsLoaded(slot)) {
        case 0:
            if (slot->flags & 0x80) {
                slot->flags |= 0x40;
            }
            file       = func_020700d8(1, id);
            slot->id   = id;
            slot->data = 0;
            slot->refs = 0;
            func_020f3bf0(file, &texture);
            slot->unk8 = func_020b8930(texture->width);
            slot->unkC = func_020b8930(texture->height);
            key        = data_021368cc(texture->size, 0, 0);
            if (key == 0) {
                func_02070438(file);
                slot->key = 0;
                return 0;
            }
            slot->key = key;
            func_021046d4(texture->data, texture->size);
            if (data_02143cc0.direct != 0) {
                func_02102534();
                func_021023d0(texture->data, (key & 0xFFFF) << 3, texture->size);
                func_02102360();
                func_02070438(file);
                slot->flags |= 0x20;
            } else {
                slot->data = file;
                func_020764ec(slot, texture->data, (key & 0xFFFF) << 3, texture->size);
            }
            break;
        case 1:
            break;
    }
    slot->refs++;
    image->width  = slot->unk8;
    image->height = slot->unkC;
    return index;
}
