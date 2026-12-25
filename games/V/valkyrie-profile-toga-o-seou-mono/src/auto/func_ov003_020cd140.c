/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Layer {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty;
} Layer;

typedef struct Canvas {
    /* 0x00 */ u8 unk_00[0x6C];
    /* 0x6C */ u8 *layers;
    /* 0x70 */ volatile int offset; /* volatile: gives the original load order */
    /* 0x74 */ u8 unk_74[0x10];
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct Part {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
} Part;

typedef struct Frame {
    /* 0x00 */ u8 unk_00[0x1D];
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0x54];
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
} Frame;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
    /* 0x44 */ Frame *frame;
    /* 0x48 */ Part *left[4];
    /* 0x58 */ Part *right[4];
    /* 0x68 */ u8 unk_68[0x18];
    /* 0x80 */ u8 opening;
    /* 0x81 */ u8 closing;
} Window;

extern void func_0207d624(Window *self, int arg1);
extern void func_ov003_020ccd70(Window *self, int arg1);
extern void func_ov003_020ccf64(Window *self, int arg1);

static inline void Canvas_SetVisible(Canvas *canvas, int visible) {
    int offset;

    if (canvas != NULL) {
        canvas->visible                              = visible;
        offset                                       = canvas->offset;
        ((Layer *) (canvas->layers + offset))->dirty = 1;
    }
}

static inline void Window_SetVisible(Window *self, int visible) {
    Canvas_SetVisible(self->canvas, visible);
    self->visible = visible;
    self->unk_38  = 1;
}

static inline void Part_SetVisible(Part *part, int visible) {
    part->visible = visible;
    part->dirty   = 1;
}

void func_ov003_020cd140(Window *self, int arg1) {
    int i;

    if (self->state != 0) {
        switch (self->state) {
            case 1:
                if (self->step == 0) {
                    Window_SetVisible(self, 1);
                    self->frame->opening = 1;
                    self->step++;
                } else if (self->frame->busy == 0) {
                    for (i = 0; i < 4; i++) {
                        Part_SetVisible(self->left[i], 1);
                    }
                    for (i = 0; i < 4; i++) {
                        Part_SetVisible(self->right[i], 1);
                    }
                    self->opening = 0;
                    self->state   = 0;
                }
                break;
            case 2:
                func_ov003_020ccd70(self, arg1);
                break;
            case 3:
                func_ov003_020ccf64(self, arg1);
                break;
            case 4:
                if (self->step == 0) {
                    for (i = 0; i < 4; i++) {
                        Part_SetVisible(self->left[i], 0);
                    }
                    for (i = 0; i < 4; i++) {
                        Part_SetVisible(self->right[i], 0);
                    }
                    self->frame->closing = 1;
                    self->step++;
                } else if (self->frame->busy == 0) {
                    Window_SetVisible(self, 0);
                    self->closing = 0;
                    self->state   = 0;
                }
                break;
        }
    }
    func_0207d624(self, arg1);
}
