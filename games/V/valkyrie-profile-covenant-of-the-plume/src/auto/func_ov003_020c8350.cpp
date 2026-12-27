/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c8350 */
#include "m2c.h"

typedef unsigned long size_t;

struct Window {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int busy;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x1C];
};

/* The window seen through its virtual functions. */
struct WindowVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Unit {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ u16 items[4];
};

struct Scroll {
    /* 0x000 */ u8 unk_000[0x2D8];
    /* 0x2D8 */ u8 mode;
    /* 0x2D9 */ u8 unk_2D9;
    /* 0x2DA */ u8 unk_2DA;
    /* 0x2DB */ u8 unk_2DB[4];
    /* 0x2DF */ u8 unk_2DF;
};

struct Header {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 changing;
    /* 0x73 */ u8 unk_73[0x43];
    /* 0xB6 */ u8 moving;
    /* 0xB7 */ u8 unk_B7;
    /* 0xB8 */ u8 title;
    /* 0xB9 */ u8 dirty;
};

struct Fader {
    /* 0x00 */ u8 unk_00[0x88];
    /* 0x88 */ u8 opening;
    /* 0x89 */ u8 closing;
};

struct Portrait {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Fader *fader;
    /* 0x40 */ u8 unk_40[0x81];
    /* 0xC1 */ u8 visible;
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int state;
    /* 0x1C */ int step;
};

struct Common {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int archive;
    /* 0x014 */ int unitArchive;
    /* 0x018 */ Task *task;
    /* 0x01C */ Scroll *scroll;
    /* 0x020 */ u8 unk_020[4];
    /* 0x024 */ void *unk_24;
    /* 0x028 */ void *unk_28;
    /* 0x02C */ void *unk_2C;
    /* 0x030 */ Header *header;
    /* 0x034 */ Portrait *portrait;
    /* 0x038 */ u8 unk_038[4];
    /* 0x03C */ void *screen;
    /* 0x040 */ void *subScreen;
    /* 0x044 */ u8 unk_044[0x18];
    /* 0x05C */ struct Effect *unk_5C;
    /* 0x060 */ struct Effect *unk_60;
    /* 0x064 */ void *font;
    /* 0x068 */ u8 unk_068[8];
    /* 0x070 */ void *units[0x1C];
    /* 0x0E0 */ int mode;
    /* 0x0E4 */ int next;
    /* 0x0E8 */ int result;
    /* 0x0EC */ int unk_EC;
    /* 0x0F0 */ u8 unk_0F0[0x2C];
    /* 0x11C */ int unitId;
    /* 0x120 */ Unit *unit;
    /* 0x124 */ u8 unk_124[4];
    /* 0x128 */ u8 color;
    /* 0x129 */ u8 color2;
    /* 0x12A */ u8 unk_12A[0x1F];
    /* 0x149 */ u8 textColor;
    /* 0x14A */ u8 unk_14A[3];
    /* 0x14D */ u8 locked;
};

struct Config {
    /* 0x00 */ u8 unk_00[0x55];
    /* 0x55 */ u8 itemSort;
    /* 0x56 */ u8 skillSort;
};

extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *window);
void func_0204ffe4(void *list, void *object);
void *func_02066d90(void *loader, u16 id, int archive, int arg3, int arg4);
int func_02066eac(void *loader, void *request);
void func_ov003_020be9b4(Common *common, int index, void *data);
void func_ov003_020bea10(Common *common);
void func_ov003_020beaa0(Common *common);
void func_ov003_020bead0(Common *common);
void func_ov003_020beaf8(Common *common, int arg1, int arg2);
void func_02067800(int sound, int arg1);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Vec3 {
    s32 x, y, z;
};

struct Effect {
    /* 0x00 */ u8 unk_00[0x25];
    /* 0x25 */ u8 loaded;
};

struct CharData {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u32 size;
    /* 0x14 */ void *data;
};

struct PaletteData {
    /* 0x00 */ u8 unk_00[8];
    /* 0x08 */ u32 size;
    /* 0x0C */ void *data;
};

struct ScreenData {
    /* 0x00 */ u8 unk_00[8];
    /* 0x08 */ u32 size;
    /* 0x0C */ u8 data[1];
};

struct UnitInfo {
    /* 0x000 */ u32 flags;
    /* 0x004 */ u8 unk_004[0x144];
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA48];
    /* 0xA48 */ void *loader;
};

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov003_020d820c[];
extern int data_ov003_020d8a54[];
extern int data_ov003_020d8080[];
extern u8 data_ov003_020d86f4[];
extern u8 data_ov003_020d870c[];
extern u8 data_ov003_020d7754[];
extern Game data_020bcc00;
extern void *data_020b8a98;
extern void *data_020b8260;
extern u8 *data_020be12c;
extern UnitInfo data_020b8c08[];
int func_02066c30(void *loader, void *path, int arg2);
int func_02066c94(void *loader, int archive);
void *func_02068470(void *file, int index);
int func_020210bc(void *file, CharData **out);
int func_02021108(void *file, PaletteData **out);
int func_02021154(void *file, ScreenData **out);
void func_02005a7c(void *data, u32 size);
void func_02003b60(void *data, u32 offset, u32 size);
void func_02003368(void *data, u32 offset, u32 size);
void func_02003980(void *data, u32 offset, u32 size);
void func_02003e70(void);
void func_02003e88(void *data, u32 offset, u32 size);
void func_02003eec(void);
void *func_0204e51c(void *heap, u32 size);
void func_0200713c(void *src, void *dst, u32 size);
void func_0204e454(void *file);
Effect *func_02066110(void *list, int plane, int id, int archive, int arg4, int arg5, Vec3 *pos);
void func_0207cd08(void *battle, void *arg1, Effect *arg2, Effect *arg3, void *arg4);
int func_0207b4a8(void *fonts, void *glyphs, void *widths);
void func_02067f5c(void *p);
void func_ov003_020c80e4(void *self);
void func_ov003_020cfc74(void *p);
void func_ov003_020cfd7c(void *p);
void func_ov003_020c2328(void *p);
void func_ov003_020c2a2c(void *p);
void func_ov003_020cbec0(void *p);
void func_ov003_020d31f0(void *p);
void func_ov003_020d32e0(void *p);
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

struct Link {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct TaskObject : public Object {
    /* 0x18 */ int state;
    /* 0x1C */ int step;

    TaskObject() {
        vtable = data_020a94dc;
        state  = 0;
        step   = 0;
        flags |= 1;
    }
    ~TaskObject();
};

struct UnitScreen : public TaskObject {
    /* 0x20 */ u8 unk_20[0xF4];

    UnitScreen() {
        vtable = data_ov003_020d820c;
    }
    ~UnitScreen();
};

struct PartyScreen : public TaskObject {
    /* 0x20 */ u8 unk_20[0x30];

    PartyScreen() {
        vtable = data_ov003_020d8a54;
    }
    ~PartyScreen();
};

struct HeaderWindow : Header {
    /* 0xBA */ u8 unk_BA[2];

    HeaderWindow() {
        func_ov003_020cfc74(this);
    }
};

struct Glyphs {
    /* 0x00 */ u8 unk_00[0x70];

    Glyphs() {
        func_02067f5c(this);
    }
};

/* Destructor: func_0207fe54. */
struct WindowBase : Window {
    WindowBase() {
        func_0207d508(this);
    }
    ~WindowBase();
};

struct PortraitStage : WindowBase {
    PortraitStage() {
        vtable = data_ov003_020d8080;
    }
};

struct PortraitWindow : PortraitStage {
    /* 0x54 */ u8 unk_54[4];
    /* 0x58 */ Glyphs glyphs;

    PortraitWindow() {}
};

struct SaveScreen {
    /* 0x00 */ u8 unk_00[0xC4];

    SaveScreen() {
        func_ov003_020d31f0(this);
    }
};

struct LoadScreen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int state;
    /* 0x1C */ int step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ void *effects;
    /* 0x2C */ Common *common;
    /* 0x30 */ int archive;
    /* 0x34 */ int unitArchive;
    /* 0x38 */ int unk_38;
    /* 0x3C */ void *mainFile;
    /* 0x40 */ void *mainFile2;
    /* 0x44 */ int unk_44;
    /* 0x48 */ Effect *effect;
    /* 0x4C */ void *subFile;
    /* 0x50 */ void *subFile2;
    /* 0x54 */ int unk_54;
    /* 0x58 */ Effect *effect2;
    /* 0x5C */ void *file;
    /* 0x60 */ int unk_60;
    /* 0x64 */ int index;
};

static inline UnitInfo *Unit_Get(u32 index) {
    return &data_020b8c08[index];
}

static inline int Unit_IsActive(u8 id) {
    return Unit_Get(id - 1)->flags & 1;
}

extern "C" void func_ov003_020c8350(LoadScreen *self) {
    while (1) {
        switch (self->step) {
            case 0:
                self->archive         = func_02066c30(self->loader, data_ov003_020d86f4, 1);
                self->common->archive = self->archive;
                self->step++;
                return;
            case 1:
                func_ov003_020c80e4(self);
                self->step++;
                return;
            case 2:
                if (func_02066c94(self->loader, self->archive) == 0) {
                    return;
                }
                self->unitArchive         = func_02066c30(self->loader, data_ov003_020d870c, 0);
                self->common->unitArchive = self->unitArchive;
                self->step++;
                return;
            case 3:
                if (func_02066c94(data_020bcc00.loader, self->unitArchive) == 0) {
                    return;
                }
                self->mainFile = func_02066d90(self->loader, 1, self->archive, 1, 0);
                self->step++;
                return;
            case 4:
                if (func_02066eac(self->loader, self->mainFile) == 0) {
                    return;
                }
                {
                    CharData *chr;
                    func_020210bc(func_02068470(self->mainFile, 1), &chr);
                    void *data;
                    u32 size;
                    size = chr->size;
                    data = chr->data;
                    func_02005a7c(data, size);
                    func_02003b60(data, 0, size);
                }
                {
                    PaletteData *pal;
                    func_02021108(func_02068470(self->mainFile, 2), &pal);
                    void *data;
                    u32 size;
                    size = pal->size;
                    data = pal->data;
                    func_02005a7c(data, size);
                    func_02003368(data, 0, size);
                }
                {
                    ScreenData *scr;
                    func_02021154(func_02068470(self->mainFile, 3), &scr);
                    u32 size             = scr->size;
                    void *dst            = func_0204e51c(data_020b8a98, size);
                    self->common->screen = dst;
                    func_0200713c(scr->data, dst, size);
                }
                func_0204e454(self->mainFile);
                self->mainFile2 = func_02066d90(self->loader, 2, 0, 1, 0);
                self->step++;
                return;
            case 5:
                if (func_02066eac(self->loader, self->mainFile2) == 0) {
                    return;
                }
                {
                    CharData *chr;
                    func_020210bc(func_02068470(self->mainFile2, 1), &chr);
                    void *data;
                    u32 size;
                    size = chr->size;
                    data = chr->data;
                    func_02005a7c(data, size);
                    func_02003b60(data, 0, size);
                }
                {
                    PaletteData *pal;
                    func_02021108(func_02068470(self->mainFile2, 2), &pal);
                    void *data;
                    u32 size;
                    size = pal->size;
                    data = pal->data;
                    func_02005a7c(data, size);
                    func_02003368(data, 0, size);
                }
                {
                    ScreenData *scr;
                    func_02021154(func_02068470(self->mainFile2, 3), &scr);
                    u32 size   = scr->size;
                    void *dst  = func_0204e51c(data_020b8a98, size);
                    self->file = dst;
                    func_0200713c(scr->data, dst, size);
                }
                func_0204e454(self->mainFile2);
                self->subFile = func_02066d90(self->loader, 5, self->archive, 1, 0);
                self->step++;
                return;
            case 6:
                if (func_02066eac(self->loader, self->subFile) == 0) {
                    return;
                }
                {
                    CharData *chr;
                    func_020210bc(func_02068470(self->subFile, 1), &chr);
                    void *data;
                    u32 size;
                    size = chr->size;
                    data = chr->data;
                    func_02005a7c(data, size);
                    func_02003980(data, 0, size);
                }
                {
                    PaletteData *pal;
                    func_02021108(func_02068470(self->subFile, 2), &pal);
                    void *data;
                    u32 size;
                    size = pal->size;
                    data = pal->data;
                    func_02005a7c(data, size);
                    func_02003e70();
                    func_02003e88(data, 0, size);
                    func_02003eec();
                }
                {
                    ScreenData *scr;
                    func_02021154(func_02068470(self->subFile, 3), &scr);
                    u32 size                = scr->size;
                    void *dst               = func_0204e51c(data_020b8a98, size);
                    self->common->subScreen = dst;
                    func_0200713c(scr->data, dst, size);
                }
                func_0204e454(self->subFile);
                self->subFile2 = func_02066d90(self->loader, self->common->locked != 0 ? 7 : 6, self->archive, 1, 0);
                self->step++;
                return;
            case 7:
                if (func_02066eac(self->loader, self->subFile2) == 0) {
                    return;
                }
                {
                    CharData *chr;
                    func_020210bc(func_02068470(self->subFile2, 1), &chr);
                    void *data;
                    u32 size;
                    size = chr->size;
                    data = chr->data;
                    func_02005a7c(data, size);
                    func_02003980(data, 0x4000, size);
                }
                {
                    PaletteData *pal;
                    func_02021108(func_02068470(self->subFile2, 2), &pal);
                    void *data;
                    u32 size;
                    size = pal->size;
                    data = pal->data;
                    func_02005a7c(data, size);
                    func_02003e70();
                    func_02003e88(data, 0x200, size);
                    func_02003eec();
                }
                func_0204e454(self->subFile2);
                {
                    Vec3 pos;
                    pos.x        = 0;
                    pos.y        = 0;
                    pos.z        = 0x100000;
                    self->effect = func_02066110(self->effects, 1, 2, self->archive, 0, 0, &pos);
                }
                self->step++;
                return;
            case 8:
                if (self->effect->loaded == 0) {
                    return;
                }
                {
                    Vec3 pos;
                    pos.x         = 0;
                    pos.y         = 0;
                    pos.z         = 0x100000;
                    self->effect2 = func_02066110(self->effects, 2, 8, self->archive, 0, 0, &pos);
                }
                self->step++;
                return;
            case 9:
                if (self->effect2->loaded == 0) {
                    return;
                }
                {
                    u8 *battle    = (u8 *) func_0204e330(0x9A8);
                    data_020be12c = battle;
                    func_0207cd08(battle, data_ov003_020d7754, self->effect, self->effect2, self->file);
                }
                {
                    Vec3 pos;
                    pos.x                = 0;
                    pos.y                = 0;
                    pos.z                = 0x100000;
                    self->common->unk_5C = func_02066110(self->effects, 0, 9, self->archive, 0, 0, &pos);
                }
                self->step++;
                return;
            case 10:
                if (self->common->unk_5C->loaded == 0) {
                    return;
                }
                {
                    Vec3 pos;
                    pos.x                = 0;
                    pos.y                = 0;
                    pos.z                = 0x100000;
                    self->common->unk_60 = func_02066110(self->effects, 1, 3, self->archive, 0, 0, &pos);
                }
                self->step++;
                return;
            case 11:
                if (self->common->unk_60->loaded == 0) {
                    return;
                }
                self->common->font = func_02066d90(self->loader, 0x12, self->archive, 0, 0);
                self->step++;
                return;
            case 12: {
                if (func_02066eac(self->loader, self->common->font) == 0) {
                    return;
                }
                void *glyphs            = func_02068470(self->common->font, 1);
                void *widths            = func_02068470(self->common->font, 2);
                self->common->textColor = func_0207b4a8(data_020be12c + 0x18, glyphs, widths);
                self->step++;
                return;
            }
            case 13: {
                {
                    HeaderWindow *window = new HeaderWindow;
                    self->common->header = window;
                    func_ov003_020cfd7c(window);
                    func_0204ffe4(self->list, window);
                }
                {
                    PortraitWindow *window = new PortraitWindow;
                    self->common->portrait = (Portrait *) window;
                    func_ov003_020c2328(window);
                    func_0204ffe4(data_020b8260, window);
                }
                {
                    UnitScreen *screen   = new UnitScreen;
                    self->common->unk_24 = screen;
                    func_ov003_020c2a2c(screen);
                    func_0204ffe4(self->list, screen);
                }
                {
                    PartyScreen *screen  = new PartyScreen;
                    self->common->unk_28 = screen;
                    func_ov003_020cbec0(screen);
                    func_0204ffe4(self->list, screen);
                }
                {
                    SaveScreen *screen   = new SaveScreen;
                    self->common->unk_2C = screen;
                    func_ov003_020d32e0(screen);
                    func_0204ffe4(self->list, screen);
                }
                self->index = 0;
                self->step++;
            }
            case 14:
                do {
                    if (Unit_IsActive(self->index + 1)) {
                        self->file = func_02066d90(self->loader, self->index + 0x128, self->unitArchive, 0, 0);
                    } else {
                        self->file = 0;
                    }
                    self->common->units[self->index] = self->file;
                    self->index++;
                    if (self->file != 0) {
                        self->step++;
                        return;
                    }
                } while (self->index != 0x1C);
                self->step = 16;
                return;
            case 15:
                if (func_02066eac(self->loader, self->file) == 0) {
                    return;
                }
                if (self->index < 0x1C) {
                    self->step--;
                    continue;
                }
                self->step++;
                return;
            case 16:
                self->state = 0;
                self->flags |= 1;
                return;
            default:
                return;
        }
    }
}
