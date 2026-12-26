/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c92d8 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *self);
extern int data_ov003_020d90bc[];
}
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct WindowBase {
    void *vtable;
    u8 unk_04[0x130];
    WindowBase() {
        func_0207d508(this);
    }
    ~WindowBase();
};

struct Window : public WindowBase {
    Window() {
        vtable = data_ov003_020d90bc;
    }
    ~Window();
};

struct CharData {
    u8 unk_00[0x10];
    s32 size;
    void *data;
};

struct PaletteData {
    u8 unk_00[8];
    s32 size;
    void *data;
};

struct ScreenData {
    u8 unk_00[8];
    s32 size;
    u16 data[1];
};

struct Battle {
    u8 unk_00[0x20];
    Window *window;
    u8 unk_24[0x20];
    u16 *screens[5];
    u8 unk_58[0xB4];
    s32 unk_10C;
    s32 chapter;
};

struct Chapter {
    u8 unk_00[0x68];
    u8 id;
};

struct Task {
    u8 unk_00[0x14];
    u8 flags;
    s32 state;
    u32 step;
    void *root;
    void *archive;
    u8 unk_28[4];
    Battle *battle;
    u8 unk_30[4];
    s32 unk_34;
    s32 handle;
    u8 unk_3C[8];
    void *common;
    u8 unk_48[0xC];
    void *back;
    u8 unk_58[4];
    void *info;
};

struct Game {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x3C];
    s32 unk_70;
    u8 unk_74[0x9D4];
    void *archive;
};

extern "C" {
s32 func_02066c30(void *archive, const void *name, s32 arg);
s32 func_02066c94(void *archive, s32 handle);
s32 func_02081e8c(s32 id);
void *func_02066d90(void *archive, u16 id, s32 handle, s32 arg3, s32 arg4);
s32 func_02066eac(void *archive, void *file);
void *func_02068470(void *file, s32 index);
void func_0204e454(void *file);
void func_02066d50(void *archive, s32 handle);
void func_020210bc(void *file, CharData **out);
void func_02021108(void *file, PaletteData **out);
void func_02021154(void *file, ScreenData **out);
void func_02005a7c(void *data, s32 size);
void func_02003bc0(void *data, s32 offset, s32 size);
void func_020033bc(void *data, s32 offset, s32 size);
u16 *func_0204e51c(void *heap, s32 size);
void func_0200713c(const void *src, void *dst, s32 size);
void func_ov003_020d2024(Window *window);
void func_0204ffe4(void *root, void *window);
extern Game data_020bcc00;
extern void *data_020b8a98;
extern u8 data_ov003_020d8724[];
extern u16 data_ov003_020d76c8[];
extern u8 data_ov003_020d75e3[];
}

static inline void LoadChar(void *file, s32 offset) {
    CharData *out;
    func_020210bc(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_02003bc0(data, offset, size);
}

static inline void LoadPalette(void *file, s32 offset) {
    PaletteData *out;
    func_02021108(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_020033bc(data, offset, size);
}

static inline u16 *LoadScreen(Task *self, s32 index, s32 slot) {
    ScreenData *out;
    func_02021154(func_02068470(self->common, index), &out);
    s32 size                    = out->size;
    u16 *buffer                 = func_0204e51c(data_020b8a98, size);
    self->battle->screens[slot] = buffer;
    func_0200713c(out->data, buffer, size);
    return buffer;
}

extern "C" void func_ov003_020c92d8(Task *self) {
    for (;;) {
        switch (self->step) {
            case 0:
                if (self->battle->chapter != 0) {
                    self->step = 3;
                    break;
                }
                self->handle = func_02066c30(self->archive, data_ov003_020d8724, 1);
                self->step++;
                return;
            case 1: {
                if (func_02066c94(self->archive, self->handle) == 0) {
                    return;
                }
                s32 id = data_020bcc00.unk_30;
                if (id == 0) {
                    id = 1;
                }
                self->battle->unk_10C = id;
                self->info            = func_02066d90(self->archive, func_02081e8c(id), self->handle, 0, 1);
                self->step++;
                return;
            }
            case 2:
                if (func_02066eac(self->archive, self->info) == 0) {
                    return;
                }
                self->battle->chapter = ((Chapter *) func_02068470(self->info, 1))->id;
                func_0204e454(self->info);
                func_02066d50(self->archive, self->handle);
                self->step++;
                break;
            case 3:
                self->common = func_02066d90(data_020bcc00.archive, 3, self->unk_34, 1, 0);
                self->back =
                    func_02066d90(self->archive, data_ov003_020d76c8[(u32) (self->battle->chapter - 1)], self->unk_34, 1, 0);
                self->step++;
                return;
            case 4: {

                if (func_02066eac(data_020bcc00.archive, self->common) == 0) {
                    return;
                }
                LoadChar(func_02068470(self->common, 1), 0);
                LoadPalette(func_02068470(self->common, 2), 0);
                {
                    u16 *map = LoadScreen(self, 4, 0);
                    u16 *p   = &map[0x6C];
                    for (int i = 0; i < 5; i++) {
                        *p++ = 0;
                    }
                }
                LoadScreen(self, 5, 1);
                {
                    u16 *map = LoadScreen(self, 6, 2);
                    u16 *p   = &map[0x6C];
                    for (int i = 0; i < 5; i++) {
                        *p++ = 0;
                    }
                }
                LoadScreen(self, 7, 3);
                LoadScreen(self, 8, 4);
                func_0204e454(self->common);
                self->step++;
                return;
            }
            case 5: {
                if (func_02066eac(self->archive, self->back) == 0) {
                    return;
                }
                LoadChar(self->back, 0x4800);
                func_0204e454(self->back);
                data_020bcc00.unk_70 = data_ov003_020d75e3[self->battle->chapter];
                Window *window       = new Window;
                self->battle->window = window;
                func_ov003_020d2024(window);
                func_0204ffe4(self->root, window);
                self->state = 0;
                self->flags |= 1;
                return;
            }
            default:
                return;
        }
    }
}
