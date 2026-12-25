/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct Layer {
    /* 0x00 */ u16 *map;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct Canvas {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ int unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct Part {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
} Part;

typedef struct Banner {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ int unk_28;
    /* 0x2C */ u8 unk_2C[0x58];
    /* 0x84 */ int unk_84;
    /* 0x88 */ u8 unk_88;
    /* 0x89 */ u8 unk_89;
    /* 0x8A */ u8 unk_8A[2];
    /* 0x8C */ u8 unk_8C;
} Banner;

typedef struct Face {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x67];
    /* 0x84 */ void *image;
    /* 0x88 */ u8 unk_88[2];
    /* 0x8A */ u8 shown;
    /* 0x8B */ u8 shownDirty;
} Face;

typedef struct Window {
    /* 0x000 */ u8 unk_00[0x18];
    /* 0x018 */ Canvas *canvas;
    /* 0x01C */ u8 unk_1C[0x14];
    /* 0x030 */ int state;
    /* 0x034 */ int step;
    /* 0x038 */ u8 unk_38[0x90];
    /* 0x0C8 */ Part *unk_C8;
    /* 0x0CC */ u8 unk_CC[0x8C];
    /* 0x158 */ Banner *banner;
    /* 0x15C */ Face *faces[4];
    /* 0x16C */ u8 unk_16C[0x164];
    /* 0x2D0 */ u8 page;
} Window;

extern void func_0207b5f0(Layer *layer);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_ClearLayer(Canvas *canvas, int layer) {
    func_0207b5f0(&canvas->layers[layer]);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Part_SetVisible(Part *part, int visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline void Banner_Hide(Banner *banner) {
    banner->unk_88  = 0;
    banner->unk_89  = 0;
    banner->unk_8C  = 1;
    banner->visible = 0;
    banner->dirty   = 1;
}

static inline void Face_SetShown(Face *face, int shown) {
    face->shown      = shown;
    face->shownDirty = 1;
}

static inline void Face_SetVisible(Face *face, int visible) {
    face->visible = visible;
    face->dirty   = 1;
}

void func_ov006_020dd490(Window *self) {
    int i;

retry:
    switch (self->step) {
        case 0:
            if (self->page == 1) {
                self->step = 1;
                goto retry;
            }
            Banner_Hide(self->banner);
            for (i = 0; i < 4; i++) {
                Face *face = self->faces[i];
                Face_SetShown(face, 0);
                Face_SetVisible(face, 0);
            }
            self->step++;
            break;
        case 1:
            Canvas_ClearLayer(self->canvas, 5);
            Canvas_ClearLayer(self->canvas, 6);
            Canvas_ClearLayer(self->canvas, 7);
            Part_SetVisible(self->unk_C8, 0);
            self->page  = 1;
            self->state = 0;
            break;
    }
}
