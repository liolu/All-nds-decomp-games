#include "m2c.h"

struct Loader {
    u8 pad_00[0x74];
};

struct Lz {
    u8 pad_00[0x10];
};

struct Slot {
    char name[0x20];
    u8 type;
    u8 palette;
    u8 priority;
    u8 unk_23;
    s16 id;
    u8 unk_26;
    u8 *unk_28;
    u8 *pixels;
    Loader *loader;
    s32 unk_34;
    s32 unk_38;
    void *work;
    u8 pad_40[8];
    u8 *buffer;
    u8 *buffer2;
};

struct Image {
    u8 pad_00[0x10];
    Slot slots[2][2];
};

extern "C" {
void func_02094cd8(Image *);
void func_020d0424(char *, const char *);
u8 *func_02004ef0(u32);
void *func_02004eb0(u32);
void func_02004f30(void *);
void func_020c334c(void);
Loader *func_02093b0c(Loader *);
void func_02093c64(Loader *, const char *, s32);
s32 func_02093d10(Loader *);
s32 func_02093d3c(Loader *, s32);
s32 func_02093df4(Loader *, s32);
s32 func_02093e38(Loader *, s32);
void func_02093d98(Loader *, s32, void *);
s32 func_02094088(Loader *, void *);
void func_02093fbc(Loader *, s32);
Lz *func_ov000_01ffc0f4(Lz *);
void func_ov000_01ffc100(Lz *);
void func_ov000_01ffc114(Lz *, s32, s32);
s32 func_ov000_01ffc218(Lz *, s32);
s32 func_ov000_01ffc270(Lz *);
void func_0207e7c0(void *, s32, s16, s32, s32, s32);
void func_0207ebb8(void *, s32, s16, s32);
void func_0207e96c(void *, s32, s16, const char *, s32, s32);
extern u8 data_020fd898[];

void func_020941f4(Image *self, s32 screen, s32 plane, const char *name, u16 palette, u8 priority, s32 file) {
    Slot *slot;
    Loader *loader;

    func_02094cd8(self);
    slot = &self->slots[screen][plane - 2];
    if (name != 0) {
        func_020d0424(slot->name, name);
    }
    slot->palette  = palette;
    slot->priority = priority;
    slot->unk_23   = 0;
    slot->id       = plane | (screen << 4);
    slot->unk_26   = 0;
    slot->unk_28   = 0;
    slot->pixels   = 0;
    slot->loader   = 0;
    slot->unk_34   = 0;
    slot->pixels   = func_02004ef0(0xC000);
    if (slot->pixels == 0) {
        func_020c334c();
    }
    slot->buffer = func_02004ef0(0x18200);
    if (slot->buffer != 0) {
        slot->buffer2 = slot->buffer + 0xC100;
    }
    loader = (Loader *) func_02004eb0(0x74);
    if (loader != 0) {
        loader = func_02093b0c(loader);
    }
    slot->loader = loader;
    if (loader == 0) {
        func_020c334c();
    }
    if (name != 0) {
        func_02093c64(loader, name, file);
        if (func_02093d10(loader) == 'MIML') {
            s32 data = func_02093d3c(loader, 0);
            Lz *lz   = (Lz *) func_02004eb0(0x10);

            if (lz != 0) {
                lz = func_ov000_01ffc0f4(lz);
            }
            func_ov000_01ffc114(lz, 0, data);
            while (func_ov000_01ffc218(lz, 0xC210) == 0) {
            }
            func_0207e7c0(data_020fd898, 5, slot->id, 0, func_ov000_01ffc270(lz), -1);
            func_02004f30((void *) data);
            if (lz != 0) {
                func_ov000_01ffc100(lz);
                func_02004f30(lz);
            }
            slot->type = 2;
            return;
        }
        if (func_02093d10(loader) == 'MIRL' || func_02093d10(loader) == 'MILZ') {
            slot->work = func_02004eb0(0x4C0);
            func_02093d98(loader, 0, slot->buffer);
            func_0207ebb8(data_020fd898, 5, slot->id, func_02094088(loader, slot->buffer));
            slot->type = 3;
            return;
        }
        s32 height = func_02093df4(loader, 0);
        func_0207e96c(data_020fd898, 5, slot->id, name, func_02093e38(loader, 0), height);
    } else {
        func_02093fbc(loader, file);
        func_0207ebb8(data_020fd898, 5, slot->id, func_02093d3c(loader, 0));
    }
    if (func_02093d10(loader) == 'MIMG') {
        slot->type = 0;
        return;
    }
    if (func_02093d10(loader) == 'MIMP') {
        slot->type = 1;
        return;
    }
    func_020c334c();
}
}
