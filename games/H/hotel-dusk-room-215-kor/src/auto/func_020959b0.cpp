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
void func_02096494(Image *);
void func_020d0878(char *, const char *);
u8 *func_02004ec8(u32);
void *func_02004e88(u32);
void func_02004f08(void *);
void func_020c31b4(void);
Loader *func_020952c8(Loader *);
void func_02095420(Loader *, const char *, s32);
s32 func_020954cc(Loader *);
s32 func_020954f8(Loader *, s32);
s32 func_020955b0(Loader *, s32);
s32 func_020955f4(Loader *, s32);
void func_02095554(Loader *, s32, void *);
s32 func_02095844(Loader *, void *);
void func_02095778(Loader *, s32);
Lz *func_ov000_01ffc2f4(Lz *);
void func_ov000_01ffc300(Lz *);
void func_ov000_01ffc314(Lz *, s32, s32);
s32 func_ov000_01ffc418(Lz *, s32);
s32 func_ov000_01ffc470(Lz *);
void func_0207f4e0(void *, s32, s16, s32, s32, s32);
void func_0207f8d8(void *, s32, s16, s32);
void func_0207f68c(void *, s32, s16, const char *, s32, s32);
extern u8 data_020fdcd8[];

void func_020959b0(Image *self, s32 screen, s32 plane, const char *name, u16 palette, u8 priority, s32 file) {
    Slot *slot;
    Loader *loader;

    func_02096494(self);
    slot = &self->slots[screen][plane - 2];
    if (name != 0) {
        func_020d0878(slot->name, name);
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
    slot->pixels   = func_02004ec8(0xC000);
    if (slot->pixels == 0) {
        func_020c31b4();
    }
    slot->buffer = func_02004ec8(0x18200);
    if (slot->buffer != 0) {
        slot->buffer2 = slot->buffer + 0xC100;
    }
    loader = (Loader *) func_02004e88(0x74);
    if (loader != 0) {
        loader = func_020952c8(loader);
    }
    slot->loader = loader;
    if (loader == 0) {
        func_020c31b4();
    }
    if (name != 0) {
        func_02095420(loader, name, file);
        if (func_020954cc(loader) == 'MIML') {
            s32 data = func_020954f8(loader, 0);
            Lz *lz   = (Lz *) func_02004e88(0x10);

            if (lz != 0) {
                lz = func_ov000_01ffc2f4(lz);
            }
            func_ov000_01ffc314(lz, 0, data);
            while (func_ov000_01ffc418(lz, 0xC210) == 0) {
            }
            func_0207f4e0(data_020fdcd8, 5, slot->id, 0, func_ov000_01ffc470(lz), -1);
            func_02004f08((void *) data);
            if (lz != 0) {
                func_ov000_01ffc300(lz);
                func_02004f08(lz);
            }
            slot->type = 2;
            return;
        }
        if (func_020954cc(loader) == 'MIRL' || func_020954cc(loader) == 'MILZ') {
            slot->work = func_02004e88(0x4C0);
            func_02095554(loader, 0, slot->buffer);
            func_0207f8d8(data_020fdcd8, 5, slot->id, func_02095844(loader, slot->buffer));
            slot->type = 3;
            return;
        }
        s32 height = func_020955b0(loader, 0);
        func_0207f68c(data_020fdcd8, 5, slot->id, name, func_020955f4(loader, 0), height);
    } else {
        func_02095778(loader, file);
        func_0207f8d8(data_020fdcd8, 5, slot->id, func_020954f8(loader, 0));
    }
    if (func_020954cc(loader) == 'MIMG') {
        slot->type = 0;
        return;
    }
    if (func_020954cc(loader) == 'MIMP') {
        slot->type = 1;
        return;
    }
    func_020c31b4();
}
}
