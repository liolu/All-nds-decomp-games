/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    MAP_2D   = 0,
    MAP_32K  = 0x10,
    MAP_64K  = 0x100010,
    MAP_128K = 0x200010
} Mapping;

typedef struct {
    /* 0x00 */ u16 height;
    /* 0x02 */ u16 width;
    /* 0x04 */ s32 format;
    /* 0x08 */ Mapping mapping;
    /* 0x0C */ s32 characterFormat;
    /* 0x10 */ u32 size;
    /* 0x14 */ void *data;
} CharacterData;

typedef struct {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u32 resource;
    /* 0x18 */ u8 unk_18[8];
    /* 0x20 */ u8 kind;
    /* 0x21 */ u8 unk_21[3];
    /* 0x24 */ s32 proxy[3];
    /* 0x30 */ s32 width;
    /* 0x34 */ s32 height;
    /* 0x38 */ s32 format;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u32 mapping;
    /* 0x48 */ void *file;
    /* 0x4C */ u8 owned;
} Holder;

extern void *data_020b8b94;
extern u8 data_020b8274[];

s32 func_0204f784(CharacterData **out, void *file);
u32 func_020517e4(void *manager, void *src, u32 size, int kind, int mode, int arg5);
void func_0204e410(void *p);
void func_0204c844(void *queue, void *p, int a, int b);
void func_02022358(s32 *proxy);
u32 func_0205209c(void *manager, int kind, u32 key);
void func_02022374(s32 *proxy, int kind, u32 address);

static inline int SizeIndex(int size) {
    int r;
    switch (size) {
        case 1:
            r = 0;
            break;
        case 2:
            r = 1;
            break;
        case 4:
            r = 2;
            break;
        case 8:
            r = 3;
            break;
        case 16:
            r = 4;
            break;
        case 32:
            r = 5;
            break;
        default:
            r = 0;
            break;
    }
    return r;
}

static inline void SetMappingMain(Mapping mapping) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & 0xFFCFFFEF) | mapping;
}

static inline void SetMappingSub(Mapping mapping) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & 0xFFCFFFEF) | mapping;
}

s32 func_0205e3e4(Holder *self) {
    CharacterData *chr;

    if (func_0204f784(&chr, self->file) == 0) {
        return 0;
    }
    self->resource = func_020517e4(data_020b8b94, chr->data, chr->size, self->kind, 2, 0);
    if (self->resource == 0) {
        if (self->owned != 0 && self->file != NULL) {
            func_0204e410(self->file);
            self->file = NULL;
        }
        return 0;
    }
    if (self->owned != 0 && self->file != NULL) {
        func_0204c844(data_020b8274, self->file, 0, 0);
    }
    switch (self->kind) {
        case 0:
            break;
        case 1:
            SetMappingMain(chr->mapping);
            break;
        case 2:
            SetMappingSub(chr->mapping);
            break;
    }
    func_02022358(self->proxy);
    {
        CharacterData *src = chr;
        if (src->mapping == 0) {
            self->width  = SizeIndex(src->width);
            self->height = SizeIndex(src->height);
        } else {
            self->width  = src->width;
            self->height = src->height;
        }
        self->format  = src->format;
        self->unk_3C  = 0;
        self->unk_40  = 1;
        self->mapping = src->mapping;
    }
    func_02022374(self->proxy, self->kind, func_0205209c(data_020b8b94, self->kind, self->resource));
    return 1;
}
