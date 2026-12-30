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
void func_02094da4(Image *);
void func_020d0710(char *, const char *);
u8 *func_02004ed8(u32);
void *func_02004e98(u32);
void func_02004f18(void *);
void func_020c3638(void);
Loader *func_02093bd8(Loader *);
void func_02093d30(Loader *, const char *, s32);
s32 func_02093ddc(Loader *);
s32 func_02093e08(Loader *, s32);
s32 func_02093ec0(Loader *, s32);
s32 func_02093f04(Loader *, s32);
void func_02093e64(Loader *, s32, void *);
s32 func_02094154(Loader *, void *);
void func_02094088(Loader *, s32);
Lz *func_ov000_01ffc230(Lz *);
void func_ov000_01ffc23c(Lz *);
void func_ov000_01ffc250(Lz *, s32, s32);
s32 func_ov000_01ffc354(Lz *, s32);
s32 func_ov000_01ffc3ac(Lz *);
void func_0207ec10(void *, s32, s16, s32, s32, s32);
void func_0207f008(void *, s32, s16, s32);
void func_0207edbc(void *, s32, s16, const char *, s32, s32);
extern u8 data_020fdd98[];

void func_020942c0(Image *self, s32 screen, s32 plane, const char *name, u16 palette, u8 priority, s32 file) {
    Slot *slot;
    Loader *loader;

    func_02094da4(self);
    slot = &self->slots[screen][plane - 2];
    if (name != 0) {
        func_020d0710(slot->name, name);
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
    slot->pixels   = func_02004ed8(0xC000);
    if (slot->pixels == 0) {
        func_020c3638();
    }
    slot->buffer = func_02004ed8(0x18200);
    if (slot->buffer != 0) {
        slot->buffer2 = slot->buffer + 0xC100;
    }
    loader = (Loader *) func_02004e98(0x74);
    if (loader != 0) {
        loader = func_02093bd8(loader);
    }
    slot->loader = loader;
    if (loader == 0) {
        func_020c3638();
    }
    if (name != 0) {
        func_02093d30(loader, name, file);
        if (func_02093ddc(loader) == 'MIML') {
            s32 data = func_02093e08(loader, 0);
            Lz *lz   = (Lz *) func_02004e98(0x10);

            if (lz != 0) {
                lz = func_ov000_01ffc230(lz);
            }
            func_ov000_01ffc250(lz, 0, data);
            while (func_ov000_01ffc354(lz, 0xC210) == 0) {
            }
            func_0207ec10(data_020fdd98, 5, slot->id, 0, func_ov000_01ffc3ac(lz), -1);
            func_02004f18((void *) data);
            if (lz != 0) {
                func_ov000_01ffc23c(lz);
                func_02004f18(lz);
            }
            slot->type = 2;
            return;
        }
        if (func_02093ddc(loader) == 'MIRL' || func_02093ddc(loader) == 'MILZ') {
            slot->work = func_02004e98(0x4C0);
            func_02093e64(loader, 0, slot->buffer);
            func_0207f008(data_020fdd98, 5, slot->id, func_02094154(loader, slot->buffer));
            slot->type = 3;
            return;
        }
        s32 height = func_02093ec0(loader, 0);
        func_0207edbc(data_020fdd98, 5, slot->id, name, func_02093f04(loader, 0), height);
    } else {
        func_02094088(loader, file);
        func_0207f008(data_020fdd98, 5, slot->id, func_02093e08(loader, 0));
    }
    if (func_02093ddc(loader) == 'MIMG') {
        slot->type = 0;
        return;
    }
    if (func_02093ddc(loader) == 'MIMP') {
        slot->type = 1;
        return;
    }
    func_020c3638();
}
}
