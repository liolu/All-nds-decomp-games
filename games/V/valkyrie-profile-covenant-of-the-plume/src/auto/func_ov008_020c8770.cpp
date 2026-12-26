/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020c8770 */
#include "m2c.h"

typedef unsigned long size_t;

struct Popup;

struct Style {
    u16 topLeft, top, topRight;
    u16 left, center, right;
    u16 bottomLeft, bottom, bottomRight;
    u16 lineLeft, line, lineRight;
};

struct Font {
    s32 unk_00;
    s32 unk_04;
    void *chars;
    void *info;
    void *archive;

    Font() {
        chars   = 0;
        info    = 0;
        archive = 0;
    }
};

struct CharCanvas;

struct CharCanvasVtable {
    void (*drawGlyph)(CharCanvas *self);
    void (*clear)(CharCanvas *self, s32 color);
};

struct CharCanvas {
    u8 unk_00[0x14];
    const CharCanvasVtable *vtable;
};

struct Canvas {
    u8 unk_00[0x10];
    CharCanvas chars;
    u8 unk_28[0x14];
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
};

struct Loader {
    u8 unk_00[0x3C];
    void *queue;
    u8 unk_40[0x30];
    void *subMap;
    u8 unk_74[8];
    void *mainMap;
};

extern "C" {
void *func_0204e330(size_t size);
void func_0204ffe4(void *list, void *object);
s32 func_ov008_020c69fc(void *queue, s32 id, s32 heap, s32 release);
void func_ov008_020c5a0c(Font *font, s32 archive);
Canvas *func_ov008_020c5aec(Font *font, s32 bg, s16 tile);
s32 func_ov008_020c5bc4(Canvas *canvas, u8 width, u8 height);
void func_ov008_020c6e98(Popup *self);
void func_ov008_020c6db0(Popup *self);
void func_ov008_020c7074(Popup *self, Canvas *canvas, void *map, const Style *style);
void func_ov008_020c7628(Popup *self, s16 text, s32 line, s32 sound, s8 a, s8 b, s8 c, s8 d, u8 e);
void func_ov008_020ce398(Popup *self, u16 id);
void func_ov008_020ce360(Popup *self, s16 id, s32 value);
extern Loader *data_020bd660;
extern void *data_020b8260;
extern s32 data_ov008_020d39a4[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct PopupBase {
    void *vtable;
    u8 unk_04[0x87];
    u8 palette;
    u8 step;
    u8 unk_8D[0xB];
};

struct Popup : PopupBase {
    ~Popup();
    Popup() {
        func_ov008_020c6e98(this);
    }
};

struct MenuBase : PopupBase {
    ~MenuBase();
    MenuBase() {
        func_ov008_020c6db0((Popup *) this);
    }
};

struct MenuItem {
    u16 id;
    s32 value;
    s16 x0, y0, x1, y1;

    MenuItem() {
        x0 = y0 = x1 = y1 = 0;
    }
};

struct MenuMid : MenuBase {
    ~MenuMid();
    MenuMid() {
        vtable = data_ov008_020d39a4;
        unk_98 = 0;
        unk_9C = 1;
        unk_9E = 1;
        unk_A2 = 0;
        unk_A4 = 0;
    }
    s32 unk_98;
    s16 unk_9C;
    s16 unk_9E;
    s16 unk_A0;
    s16 unk_A2;
    s16 unk_A4;
};

struct Menu : MenuMid {
    MenuItem items[16];
    u8 count;
    u8 unk_1A9;
    u8 unk_1AA;
    u8 unk_1AB;
    u8 unk_1AC;

    Menu();
    ~Menu();
};

inline Menu::Menu() {
    count   = 0;
    unk_1A9 = 0;
    unk_1AA = 0;
    unk_1AB = 0;
    unk_1AC = 1;
    for (u8 i = 0; i < count; i++) {
        func_ov008_020ce398((Popup *) this, items[i].id);
    }
}

struct Self {
    u8 unk_00[0xC4];
    Font *font;
    Canvas *canvas;
    Popup *popup;
    Menu *menu;
};

static inline void CharCanvas_Clear(CharCanvas *self, s32 color) {
    self->vtable->clear(self, color);
}

static inline Loader *L(s32 p) {
    return *(Loader **) p;
}
extern "C" void func_ov008_020c8770(Self *self) {
    int loader = (int) &data_020bd660;

    Font *font = new Font;
    self->font = font;
    func_ov008_020c5a0c(self->font, func_ov008_020c69fc(L(loader)->queue, 9, 0, 1));
    self->canvas = func_ov008_020c5aec(self->font, 1, 0xE0);
    func_ov008_020c5bc4(self->canvas, 0x20, 0x12);
    CharCanvas_Clear(&self->canvas->chars, 0);

    Canvas *canvas = func_ov008_020c5aec(self->font, 5, 0x40);
    canvas->unk_3C = 1;
    canvas->unk_44 = 1;
    canvas->unk_40 = 7;
    self->popup    = new Popup;
    func_0204ffe4(data_020b8260, self->popup);

    Style style;
    style.topLeft     = 0x50;
    style.top         = 0x51;
    style.topRight    = 0x52;
    style.left        = 0x60;
    style.center      = 0x61;
    style.right       = 0x62;
    style.bottomLeft  = 0x80;
    style.bottom      = 0x81;
    style.bottomRight = 0x82;
    func_ov008_020c7074(self->popup, canvas, L(loader)->mainMap, &style);
    self->popup->step    = 2;
    self->popup->palette = 8;
    func_ov008_020c7628(self->popup, 1, 0, 5, 0, 0, 0x1F, 2, 0);
    func_ov008_020c7628(self->popup, 0x24, 1, -1, 0, 2, 0x1F, 6, 1);

    Canvas *menuCanvas = func_ov008_020c5aec(self->font, 1, 0xE0);
    self->menu         = new Menu;
    func_0204ffe4(data_020b8260, self->menu);
    func_ov008_020c7074((Popup *) self->menu, menuCanvas, L(loader)->subMap, 0);
    func_ov008_020c7628((Popup *) self->menu, 0x2D, 0, 4, -1, -1, -1, -1, 0);
    func_ov008_020ce360((Popup *) self->menu, 0x71, 1);
    func_ov008_020ce360((Popup *) self->menu, 0x72, 3);
}
