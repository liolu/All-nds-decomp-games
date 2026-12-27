/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d1e30 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov006_020ef3b4[];
extern int data_ov006_020ef228[];
extern int data_ov006_020eebf4[];
extern int data_ov006_020ee1a4[];
void *func_0204e330(size_t size);
void func_0207d508(void *self);
void func_ov006_020d7170(void *self);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
};

/* Doubly linked list node, base of every object. Destructor: func_0204e660. */
struct Link {
    void *vtable;
    Link *next;
    Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    int unk_0C;
    int type;
    u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
};

struct Stage : public Object {
    int unk_18;
    int unk_1C;

    Stage() {
        vtable = data_020a94dc;
        unk_18 = 0;
        unk_1C = 0;
        flags |= 1;
    }
};

struct Panel : public Stage {
    u8 unk_20[0x70];
    Panel() {
        vtable = data_ov006_020ef228;
    }
};

struct WindowBase {
    void *vtable;
    WindowBase() {
        func_0207d508(this);
    }
    ~WindowBase();
};

struct UnitWindow : public WindowBase {
    u8 unk_04[0x2D0];
    UnitWindow() {
        vtable = data_ov006_020ef3b4;
    }
    ~UnitWindow();
};

struct Cursor {
    u8 unk_00[0x4C];
    Cursor() {
        func_ov006_020d7170(this);
    }
    ~Cursor();
};

struct TurnWindow : public WindowBase {
    u8 unk_04[0x4C];
    TurnWindow() {
        vtable = data_ov006_020eebf4;
    }
    ~TurnWindow();
};

struct HelpWindow : public WindowBase {
    u8 unk_04[0x3C];
    HelpWindow() {
        vtable = data_ov006_020ee1a4;
    }
    ~HelpWindow();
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

struct Font {
    u8 unk_00[8];
    void *chars;
    void *palette;
};

struct Battle {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ Font *font;
    /* 0x020 */ u8 unk_020[0x9C];
    /* 0x0BC */ UnitWindow *unitWindow;
    /* 0x0C0 */ Cursor *cursor;
    /* 0x0C4 */ Panel *panel;
    /* 0x0C8 */ TurnWindow *turnWindow;
    /* 0x0CC */ HelpWindow *helpWindow;
    /* 0x0D0 */ u8 unk_0D0[0x18];
    /* 0x0E8 */ u16 *screens[7];
    /* 0x104 */ void *common;
    /* 0x108 */ u8 unk_108[0x1C];
    /* 0x124 */ void *requests[4];
    /* 0x134 */ u8 unk_134[0x2E8];
    /* 0x41C */ u8 commonFont;
    /* 0x41D */ u8 textFont;
    /* 0x41E */ u8 unk_41E[2];
    /* 0x420 */ u8 terrain;
};

struct Sound {
    u8 unk_00[0x25];
    u8 ready;
};

struct Display {
    u8 unk_000[0x18];
    u8 layers[0x990];
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ s32 state;
    /* 0x1C */ u32 step;
    /* 0x20 */ void *root;
    /* 0x24 */ void *archive;
    /* 0x28 */ void *scene;
    /* 0x2C */ Battle *battle;
    /* 0x30 */ s32 heap;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ void *files[4];
    /* 0x48 */ Sound *model;
    /* 0x4C */ u8 unk_4C[8];
    /* 0x54 */ void *buffer;
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 index;
    /* 0x60 */ u8 unk_60;
    /* 0x61 */ u8 loaded;
};

extern "C" {
void *func_02066d90(void *archive, u16 id, s32 heap, s32 arg3, s32 arg4);
s32 func_02066eac(void *archive, void *file);
void *func_02068470(void *file, s32 index);
void func_0204e454(void *file);
s32 func_020210bc(void *file, CharData **out);
s32 func_02021108(void *file, PaletteData **out);
s32 func_02021154(void *file, ScreenData **out);
void func_02005a7c(void *data, s32 size);
void func_02003b60(void *data, s32 offset, s32 size);
void func_02003bc0(void *data, s32 offset, s32 size);
void func_02003368(void *data, s32 offset, s32 size);
void func_020033bc(void *data, s32 offset, s32 size);
u16 *func_0204e51c(void *heap, s32 size);
void func_0200713c(const void *src, void *dst, s32 size);
u16 *func_ov006_020ca7ac(u8 terrain);
Sound *func_02066110(void *scene, s32 arg1, s32 arg2, s32 heap, s32 arg4, s32 arg5, Vec3 *pos);
void func_0207cd08(Display *display, const void *table, Sound *model, s32 arg3, void *screen);
u8 func_0207b4a8(void *layers, void *chars, void *palette);
void func_0204ffe4(void *root, void *window);
void func_ov006_020dccb4(UnitWindow *window);
void func_ov006_020daeec(Panel *panel);
void func_ov006_020d80e8(TurnWindow *window);
void func_ov006_020d4f98(HelpWindow *window);
extern void *data_020b8a98;
extern Display *data_020be12c;
extern u8 data_ov006_020eda40[];
extern u8 data_020bc9d0[];
}

static inline void LoadMainChar(void *file, s32 offset) {
    CharData *out;
    func_020210bc(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_02003bc0(data, offset, size);
}

static inline void LoadSubChar(void *file, s32 offset) {
    CharData *out;
    func_020210bc(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_02003b60(data, offset, size);
}

static inline void LoadMainPalette(void *file, s32 offset) {
    PaletteData *out;
    func_02021108(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_020033bc(data, offset, size);
}

static inline void LoadSubPalette(void *file, s32 offset) {
    PaletteData *out;
    func_02021108(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_02003368(data, offset, size);
}

static inline void LoadScreen(Task *self, void *file, s32 slot) {
    ScreenData *out;
    func_02021154(file, &out);
    s32 size                    = out->size;
    u16 *buffer                 = func_0204e51c(data_020b8a98, size);
    self->battle->screens[slot] = buffer;
    func_0200713c(out->data, buffer, size);
}

static inline void LoadBuffer(Task *self, void *file) {
    ScreenData *out;
    func_02021154(file, &out);
    s32 size     = out->size;
    u16 *buffer  = func_0204e51c(data_020b8a98, size);
    self->buffer = buffer;
    func_0200713c(out->data, buffer, size);
}

extern "C" void func_ov006_020d1e30(Task *self) {
    Vec3 pos;

    switch (self->step) {
        case 0:
            self->files[0] = func_02066d90(self->archive, 1, self->heap, 1, 0);
            self->files[1] = func_02066d90(self->archive, 3, self->heap, 1, 0);
            self->step++;
            return;
        case 1:
            if (func_02066eac(self->archive, self->files[0]) == 0) {
                return;
            }
            LoadSubChar(func_02068470(self->files[0], 1), 0);
            LoadSubPalette(func_02068470(self->files[0], 2), 0);
            LoadScreen(self, func_02068470(self->files[0], 3), 0);
            func_0204e454(self->files[0]);
            self->files[2] = func_02066d90(self->archive, *func_ov006_020ca7ac(self->battle->terrain), self->heap, 1, 0);
            self->step++;
            return;
        case 2:
            if (func_02066eac(self->archive, self->files[1]) == 0) {
                return;
            }
            LoadMainChar(func_02068470(self->files[1], 1), 0);
            LoadMainPalette(func_02068470(self->files[1], 2), 0);
            LoadScreen(self, func_02068470(self->files[1], 3), 1);
            LoadScreen(self, func_02068470(self->files[1], 4), 2);
            LoadScreen(self, func_02068470(self->files[1], 5), 3);
            LoadScreen(self, func_02068470(self->files[1], 6), 4);
            LoadScreen(self, func_02068470(self->files[1], 7), 5);
            LoadScreen(self, func_02068470(self->files[1], 8), 6);
            func_0204e454(self->files[1]);
            self->files[3] = func_02066d90(self->archive, 2, 0, 1, 0);
            self->step++;
            return;
        case 3:
            if (func_02066eac(self->archive, self->files[2]) == 0) {
                return;
            }
            LoadMainChar(self->files[2], 0x4800);
            func_0204e454(self->files[2]);
            self->step++;
            return;
        case 4:
            if (func_02066eac(self->archive, self->files[3]) == 0) {
                return;
            }
            LoadSubChar(func_02068470(self->files[3], 1), 0);
            LoadSubPalette(func_02068470(self->files[3], 2), 0);
            LoadBuffer(self, func_02068470(self->files[3], 3));
            func_0204e454(self->files[3]);
            pos.x       = 0;
            pos.y       = 0;
            pos.z       = 0x100000;
            self->model = func_02066110(self->scene, 1, 2, self->heap, 0, 0, &pos);
            self->step++;
            return;
        case 5:
            if (self->model->ready == 0) {
                return;
            }
            self->battle->common = func_02066d90(self->archive, 8, self->heap, 0, 0);
            self->step++;
            return;
        case 6:
            if (func_02066eac(self->archive, self->battle->common) == 0) {
                return;
            }
            {
                Display *display = new Display;
                data_020be12c    = display;
                func_0207cd08(display, data_ov006_020eda40, self->model, 0, self->buffer);
                void *chars              = func_02068470(self->battle->common, 1);
                void *palette            = func_02068470(self->battle->common, 2);
                self->battle->commonFont = func_0207b4a8(display->layers, chars, palette);
                self->battle->textFont =
                    func_0207b4a8(display->layers, self->battle->font->chars, self->battle->font->palette);
            }
            self->index = 0;
            self->step++;
        case 7: {
            u8 id = data_020bc9d0[self->index];
            if (id == 0) {
                self->buffer = 0;
            } else {
                self->buffer = func_02066d90(self->archive, id + 0x127, self->heap, 0, 0);
            }
        }
            self->battle->requests[self->index] = self->buffer;
            self->step++;
            return;
        case 8:
            if (self->buffer != 0 && func_02066eac(self->archive, self->buffer) == 0) {
                return;
            }
            self->index++;
            if (self->index < 4) {
                self->step--;
                return;
            }
            {
                UnitWindow *window       = new UnitWindow;
                self->battle->unitWindow = window;
                func_ov006_020dccb4(window);
                func_0204ffe4(self->root, window);
            }
            {
                Cursor *window       = new Cursor;
                self->battle->cursor = window;
                func_0204ffe4(self->root, window);
            }
            {
                Panel *window       = new Panel;
                self->battle->panel = window;
                func_ov006_020daeec(window);
                func_0204ffe4(self->root, window);
            }
            {
                TurnWindow *window       = new TurnWindow;
                self->battle->turnWindow = window;
                func_ov006_020d80e8(window);
                func_0204ffe4(self->root, window);
            }
            {
                HelpWindow *window       = new HelpWindow;
                self->battle->helpWindow = window;
                func_ov006_020d4f98(window);
                func_0204ffe4(self->root, window);
            }
            self->loaded = 1;
            self->state  = 0;
            self->flags |= 1;
            return;
    }
}
