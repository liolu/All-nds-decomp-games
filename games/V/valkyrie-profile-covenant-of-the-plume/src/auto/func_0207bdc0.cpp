/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0207bdc0 */
#include "m2c.h"

typedef unsigned long size_t;
typedef void *(*ItemFunc)(void *item);

struct Layer {
    /* 0x00 */ u16 *cells;
    /* 0x04 */ s32 size;
    /* 0x08 */ u8 stride;
    /* 0x09 */ u8 rows;
    /* 0x0A */ u8 dirty;
};

extern "C" {
void *func_0204e330(unsigned long size);
void func_0201f960(void *items, u32 count, u32 size, ItemFunc construct, ItemFunc destroy);
void *func_0207b540(void *item);
void *func_0207b55c(void *item);
void func_0207b584(Layer *layer, s32 w, s32 h);
extern int data_0209f7fc[];
extern int data_020a957c[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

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

struct LayerSet {
    Layer items[8];

    LayerSet() {
        func_0201f960(items, 8, 0xC, func_0207b540, func_0207b55c);
    }
    ~LayerSet();
};

struct CanvasVtable : public Link {
    CanvasVtable() {
        vtable = data_020a957c;
    }
    ~CanvasVtable();
};

struct Screen;

struct Canvas : public CanvasVtable {
    /* 0x0C */ LayerSet layers;
    /* 0x6C */ Screen *screen;
    /* 0x70 */ s32 plane;
    /* 0x74 */ s32 x;
    /* 0x78 */ s32 y;
    /* 0x7C */ s32 width;
    /* 0x80 */ s32 height;
    /* 0x84 */ u8 visible;

    Canvas() {}
};

struct CanvasList {
    virtual void d0();
    virtual void d1();
    virtual void add(Canvas *canvas);
    u8 unk_04[0x10];
};

struct Screen {
    u8 unk_00[0x1C];
    Layer layers[8];
    u8 unk_7C[0x20];
    CanvasList canvases;
};

extern "C" Canvas *func_0207bdc0(Screen *self, s32 plane, s32 x, s32 y, s32 width, s32 height) {
    Canvas *canvas  = new Canvas;
    canvas->screen  = self;
    canvas->plane   = plane;
    canvas->x       = x;
    canvas->y       = y;
    canvas->width   = width;
    canvas->height  = height;
    canvas->visible = 1;
    s32 first       = plane == 0 ? 0 : 4;
    Layer *dst      = &canvas->layers.items[first];
    for (s32 i = 0; i < 4; i++) {
        if (self->layers[first + i].cells != 0) {
            func_0207b584(&dst[i], width, height);
        }
    }
    self->canvases.add(canvas);
    return canvas;
}
