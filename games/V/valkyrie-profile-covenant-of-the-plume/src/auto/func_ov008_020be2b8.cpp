/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020be2b8 */
#include "m2c.h"

typedef unsigned long size_t;

struct World {
    /* 0x0000 */ u8 unk_0000[0x3D88];
    /* 0x3D88 */ u8 kind;
    /* 0x3D89 */ u8 unk_3D89[0xC72];
    /* 0x49FB */ u8 mode;
    /* 0x49FC */ u8 unk_49FC[0x4C];
    /* 0x4A48 */ void *loader;
    /* 0x4A4C */ void *unk_4A4C;
    /* 0x4A50 */ s32 unk_4A50;
    /* 0x4A54 */ void *fader;
    /* 0x4A58 */ s32 unk_4A58[3];
    /* 0x4A64 */ s32 nextScene;
    /* 0x4A68 */ s32 previousScene;
};

struct Scene;

extern "C" {
void *func_0204e330(unsigned long size);
void func_020017a4(s32 mode, s32 bg, s32 is3d);
void func_0200180c(s32 mode);
void func_0204ed18(void *arg0, s32 arg1, s32 arg2);
void func_0204ffe4(void *list, void *object);
void func_0205112c(void *arg0, const void *arg1);
void func_0205161c(void *arg0);
void func_0205249c(void *list, void *widget, s32 index);
void func_02066428(Scene *self);
void func_02066b04(void *fader, s32 screen, s32 from, s32 frames);
void func_02066b68(void *fader, s32 screen, s32 frames);
s32 func_02066cc8(void *loader, const void *name, s32 arg2);
void func_0206744c(void);
void func_0206768c(s32 arg0);
void func_ov008_020c2a84(Scene *self);
void func_ov008_020c2c0c(Scene *self);
void func_ov008_020c3d58(void *self);
void func_ov008_020c61a4(void *self);
void func_ov008_020c6678(void *self);
void func_ov008_020ccf08(void *self);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern void *data_020b8260;
extern void *data_020b8aa8;
extern void *data_020b8b94;
extern void *data_020b8b98;
extern World data_020b8c00;
extern int data_ov008_020d2440[];
extern int data_ov008_020d2f74[];
extern int data_ov008_020d2ff8[];
extern int data_ov008_020d3118[];
extern int data_ov008_020d3208[];
extern int data_ov008_020d351c[];
extern int data_ov008_020d3cb8[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* The object seen through its virtual functions. */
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

/* Doubly linked list node, base of every object. */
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

struct Sprites {
    u8 unk_000[0x258];

    Sprites() {
        func_ov008_020c61a4(this);
    }
};

struct Canvas : public Object {
    /* 0x0018 */ s32 unk_18;
    /* 0x001C */ s32 unk_1C;
    /* 0x0020 */ s32 unk_20;
    /* 0x0024 */ u8 unk_24[0x4014];
    /* 0x4038 */ u8 unk_4038;

    Canvas() {
        vtable   = data_ov008_020d3118;
        unk_18   = 0;
        unk_1C   = 0;
        unk_20   = 0;
        unk_4038 = 1;
    }
    ~Canvas();
};

struct Board {
    u8 unk_000[0x41C];

    Board() {
        func_ov008_020c6678(this);
    }
};

struct PanelStage : public Object {
    PanelStage() {
        vtable = data_ov008_020d351c;
    }
    ~PanelStage();
};

struct PanelItem {
    /* 0x0 */ s32 unk_0;
    /* 0x4 */ s32 unk_4[3];

    PanelItem() {
        unk_0 = 0;
    }
};

struct Panel : public PanelStage {
    /* 0x15 */ u8 unk_15;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 screen;
    /* 0x20 */ const void *unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ PanelItem items[9];
    /* 0xBC */ s32 unk_BC;
    /* 0xC0 */ s32 unk_C0[3];
    /* 0xCC */ s32 unk_CC;
    /* 0xD0 */ u8 unk_D0;
    /* 0xD1 */ u8 unk_D1;
    /* 0xD2 */ u8 unk_D2;

    Panel(s32 n, s32 layer) :
        unk_15(1),
        screen(n),
        unk_20(data_ov008_020d2f74) {
        unk_24 = 1;
        unk_28 = 0;
        unk_BC = 0;
        unk_CC = layer;
        unk_D0 = 0;
        unk_D1 = 0;
        unk_D2 = 0;
    }
    ~Panel();
};

struct TextLayer {
    /* 0x000 */ u8 unk_000[0x80C];
    /* 0x80C */ s32 layer;
    /* 0x810 */ s32 unk_810;

    TextLayer() {
        func_ov008_020ccf08(this);
    }
};

struct CellsStage : public Object {
    CellsStage() {
        vtable = data_ov008_020d3cb8;
    }
    ~CellsStage();
};

struct CellRect {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;

    CellRect() {
        x0 = y0 = x1 = y1 = 0;
    }
};

struct CellEntry {
    /* 0x0 */ s16 id;
    /* 0x2 */ CellRect rect;
};

struct CellTable {
    /* 0x022 */ CellEntry entries[40];
    /* 0x1B2 */ s16 unk_1B2;
    /* 0x1B4 */ s16 unk_1B4;
    /* 0x1B6 */ s16 unk_1B6;
    /* 0x1B8 */ s16 unk_1B8;

    CellTable() {
        unk_1B2 = 0;
        unk_1B4 = 0;
        unk_1B6 = 0;
        unk_1B8 = 0;
        Clear();
    }
    void Clear() {
        for (u8 i = 0; i < 40; i++) {
            entries[i].id = 0;
        }
    }
};

struct Cells : public CellsStage {
    /* 0x018 */ s32 unk_18;
    /* 0x01C */ s16 unk_1C;
    /* 0x01E */ u8 unk_1E;
    /* 0x01F */ u8 unk_1F;
    /* 0x020 */ u8 unk_20;
    CellTable table;

    Cells() :
        unk_18(0),
        unk_1C(0),
        unk_1E(0),
        unk_1F(0),
        unk_20(0) {}
    ~Cells();
};

struct Handle {
    void *source;

    Handle() {
        source = data_020b8c00.unk_4A4C;
    }
};

struct Cursor : public Object {
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s16 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u8 unk_44;
    /* 0x45 */ u8 unk_45;
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ s32 unk_4C;

    Cursor() {
        vtable = data_ov008_020d3208;
        unk_16 = 0;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = -1;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
        unk_34 = 0;
        unk_38 = 0;
        unk_3C = 0;
        unk_40 = 0;
        unk_44 = 0;
        unk_45 = 0;
        unk_48 = 0;
        unk_4C = 0;
    }
    ~Cursor();
};

struct Scene {
    /* 0x00 */ s32 unk_00[4];
    /* 0x10 */ s32 request;
    /* 0x14 */ s32 state;
    /* 0x18 */ s32 previousState;
    /* 0x1C */ s32 step;
    /* 0x20 */ s32 unk_20[5];
    /* 0x34 */ Canvas *canvas;
    /* 0x38 */ Sprites *sprites;
    /* 0x3C */ Board *board;
    /* 0x40 */ Panel *panels[2];
    /* 0x48 */ Cells *cells;
    /* 0x4C */ Cursor *cursor;
    /* 0x50 */ s32 unk_50[7];
    /* 0x6C */ TextLayer *texts[6];
    /* 0x84 */ s32 unk_84[2];
    /* 0x8C */ Handle *handle;
    /* 0x90 */ s32 unk_90[3];
    /* 0x9C */ u8 unk_9C[2];
    /* 0x9E */ u8 done;
    /* 0x9F */ u8 unk_9F[2];
    /* 0xA1 */ u8 unk_A1;
};

extern "C" void func_ov008_020be2b8(Scene *self) {
    func_02066428(self);
    if (data_020b8c00.mode == 6) {
        data_020b8c00.previousScene = data_020b8c00.nextScene;
        data_020b8c00.nextScene     = 5;
        self->previousState         = self->state;
        self->state                 = 9;
        self->step                  = 0;
        self->done                  = 1;
        return;
    }
    func_0205161c(data_020b8b94);
    *(volatile u16 *) 0x04000304 &= ~0x8000;
    func_020017a4(1, 0, 1);
    func_0200180c(0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    *(volatile u16 *) 0x04000050 = 0;
    func_0205112c(data_020b8b94, data_ov008_020d2440);
    func_ov008_020c2a84(self);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & 0xFFCFFFEF) | 0x10 | 0x200000;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & 0xFFCFFFEF) | 0x10;
    func_0204ed18(data_020b8aa8, 0xF0, 0x12C);
    func_0206744c();
    func_0206768c(1);
    self->request = func_02066cc8(data_020b8c00.loader, data_ov008_020d2ff8, 0);
    self->sprites = new Sprites;
    self->canvas  = new Canvas;
    func_0204ffe4(data_020b8260, self->canvas);
    self->board = new Board;
    func_0204ffe4(data_020b8260, self->board);
    self->panels[0] = new Panel(0, 2);
    func_0204ffe4(data_020b8260, self->panels[0]);
    self->panels[1] = new Panel(1, 6);
    func_0204ffe4(data_020b8260, self->panels[1]);
    self->texts[0]        = new TextLayer;
    self->texts[0]->layer = 1;
    func_0205249c(data_020b8b98, self->texts[0], 3);
    self->texts[1]        = new TextLayer;
    self->texts[1]->layer = 2;
    func_0205249c(data_020b8b98, self->texts[1], 4);
    self->texts[2]        = new TextLayer;
    self->texts[2]->layer = 3;
    func_0205249c(data_020b8b98, self->texts[2], 8);
    self->texts[3]        = new TextLayer;
    self->texts[3]->layer = 5;
    func_0205249c(data_020b8b98, self->texts[3], 6);
    self->texts[4]        = new TextLayer;
    self->texts[4]->layer = 6;
    func_0205249c(data_020b8b98, self->texts[4], 7);
    self->texts[5]        = new TextLayer;
    self->texts[5]->layer = 7;
    func_0205249c(data_020b8b98, self->texts[5], 9);
    self->cells = new Cells;
    func_0204ffe4(data_020b8260, self->cells);
    self->handle = new Handle;
    self->cursor = new Cursor;
    func_ov008_020c3d58(self->cursor);
    func_0204ffe4(data_020b8260, self->cursor);
    func_ov008_020c2c0c(self);
    self->unk_A1 = data_020b8c00.kind == 7;
    if (data_020b8c00.mode == 1) {
        void *fader = data_020b8c00.fader;

        func_02066b04(fader, 0, 0x10, 0x20);
        func_02066b04(fader, 1, 0x10, 0x20);
    } else {
        void *fader = data_020b8c00.fader;

        func_02066b68(fader, 0, 0x20);
        func_02066b68(fader, 1, 0x20);
    }
}
