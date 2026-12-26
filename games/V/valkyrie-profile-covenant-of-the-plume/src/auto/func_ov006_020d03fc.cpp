/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_0,
    PLANE_1
} Plane;

struct Screen {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
};

struct Canvas {
    /* 0x00 */ u8 unk_00[0x6C];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ u8 unk_74[0x10];
    /* 0x84 */ u8 visible;
};

struct Model {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
};

struct Unit {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Model *model;
};

/* Message window. */
struct Window {
    virtual void unk_v00();
    virtual void unk_v04();
    virtual void unk_v08();
    virtual void unk_v0C();
    virtual void unk_v10();
    virtual void unk_v14();
    virtual void unk_v18();
    virtual void destroy(int arg);

    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x18];
    /* 0x50 */ u16 name;
    /* 0x52 */ u16 text;
    /* 0x54 */ u8 nameColor;
    /* 0x55 */ u8 textColor;
    /* 0x56 */ u8 unk_56[4];
    /* 0x5A */ u8 nameDirty;
    /* 0x5B */ u8 writing;
    /* 0x5C */ u8 opening;
    /* 0x5D */ u8 closing;
};

struct Header {
    /* 0x00 */ u8 unk_00[0x6B];
    /* 0x6B */ u8 textBase;
};

/* Event script reader. */
struct Script {
    /* 0x00 */ int unk_00;
    /* 0x04 */ Header *header;
    /* 0x08 */ u8 unk_08[0x40];
    /* 0x48 */ int target;
    /* 0x4C */ int value;
    /* 0x50 */ u8 unk_50[0x28];
    /* 0x78 */ int x;
    /* 0x7C */ int y;
    /* 0x80 */ u8 unk_80[0x14];
    /* 0x94 */ int unk_94;
    /* 0x98 */ int unk_98;
};

struct Picture {
    /* 0x000 */ u8 unk_000[0x1EC];
    /* 0x1EC */ int image;
    /* 0x1F0 */ int unk_1F0;
    /* 0x1F4 */ u16 effect;
    /* 0x1F6 */ u8 unk_1F6;
    /* 0x1F7 */ u8 value;
    /* 0x1F8 */ u8 unk_1F8;
    /* 0x1F9 */ u8 unk_1F9;
    /* 0x1FA */ u8 unk_1FA;
    /* 0x1FB */ u8 unk_1FB;
    /* 0x1FC */ u8 unk_1FC[2];
    /* 0x1FE */ u8 effectBusy;
    /* 0x1FF */ u8 imageBusy;
    /* 0x200 */ u8 unk_200;
    /* 0x201 */ u8 closing;
};

struct Display {
    /* 0x000 */ u8 unk_000[0x9A0];
    /* 0x9A0 */ Picture *pictures[2];
};

struct Field {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int heap;
    /* 0x014 */ u8 unk_014[8];
    /* 0x01C */ Script *script;
    /* 0x020 */ u8 unk_020[0xA0];
    /* 0x0C0 */ Unit *cursor;
    /* 0x0C4 */ u8 unk_0C4[8];
    /* 0x0CC */ Model *marker;
    /* 0x0D0 */ Window *window;
    /* 0x0D4 */ u8 unk_0D4[0x314];
    /* 0x3E8 */ int timer;
    /* 0x3EC */ int step;
    /* 0x3F0 */ u8 unk_3F0[0x22];
    /* 0x412 */ u16 keys;
    /* 0x414 */ u8 unk_414[9];
    /* 0x41D */ u8 color;
    /* 0x41E */ u8 unk_41E[0x10];
    /* 0x42E */ u8 screen;
    /* 0x42F */ u8 tutorial;
    /* 0x430 */ u8 unk_430[0xE];
    /* 0x43E */ u8 hideCursor;
    /* 0x43F */ u8 windowOpen;
    /* 0x440 */ u8 hasText;
};

extern "C" {
extern Display *data_020be12c;
extern u16 data_020b8258;
int func_02067800(int id, int arg1);
void func_02067968(int channel, u16 id, int heap);
void func_020679e0(int arg0);
void func_0208200c(Script *script, int index);
int func_02082030(Script *script, u16 id);
int func_02082cc4(Script *script);
void func_ov006_020d02f4(Field *self);
void func_ov006_020d0a64(Field *self);
}

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_SetVisible(Canvas *canvas, int visible) {
    if (canvas != 0) {
        canvas->visible = visible;
        Screen_SetDirty(canvas->screen, canvas->plane);
    }
}

static inline void Model_SetVisible(Model *model, int visible) {
    Canvas_SetVisible(model->canvas, visible);
    model->visible = visible;
    model->dirty   = 1;
}

static inline void Window_SetState(Window *window, int state) {
    window->state = state;
    window->step  = 0;
}

static inline void Window_Close(Window *window) {
    Window_SetState(window, 3);
    window->closing = 1;
}

static inline void Window_SetName(Window *window, int name, u8 color) {
    window->nameColor = color;
    window->name      = name;
    window->nameDirty = 1;
}

static inline void Window_SetText(Window *window, int text, u8 color) {
    Window_SetState(window, 2);
    window->textColor = color;
    window->text      = text;
    window->writing   = 1;
}

static inline int Script_GetText(Script *script) {
    if (script->value <= 0) {
        return 0;
    }
    return script->value - 1 + script->header->textBase;
}

static inline Picture *GetPicture(int id) {
    return data_020be12c->pictures[id - 1];
}

static inline int Field_IsWindowReady(Field *self) {
    if (self->window != 0) {
        if (self->windowOpen != 0) {
            return self->window->opening == 0;
        }
        return self->window->closing == 0;
    }
    return 1;
}

static inline int Field_IsTextDone(Field *self) {
    if (self->window != 0) {
        return self->window->writing == 0;
    }
    return 1;
}

static inline int IsEffectDone(int id) {
    if (id == 0) {
        int done = 0;

        if (data_020be12c->pictures[0]->effectBusy == 0 && data_020be12c->pictures[1]->effectBusy == 0) {
            done = 1;
        }
        return done;
    }
    return GetPicture(id)->effectBusy == 0;
}

/* Runs the tutorial event of the current phase; returns 0 when there is none left. */
extern "C" int func_ov006_020d03fc(Field *self) {
    if (self->step == 0) {
        self->hideCursor = 0;
        self->tutorial   = 0;
        func_ov006_020d0a64(self);
        if (self->tutorial == 0) {
            return 0;
        }
        self->step++;
    }
    for (;;) {
        switch (self->step) {
            case 0:
                break;
            case 1:
                func_0208200c(self->script, self->tutorial);
                if (self->hideCursor != 0) {
                    Model_SetVisible(self->cursor->model, 0);
                    Model_SetVisible(self->marker, 0);
                }
                self->step++;
                break;
            case 2:
                for (;;) {
                    switch (func_02082cc4(self->script)) {
                        case 0:
                            self->step = 9;
                            goto end;
                        case 8:
                            self->step = 3;
                            goto end;
                        case 9:
                            self->timer = self->script->y;
                            self->step  = 4;
                            goto end;
                        case 0x1F:
                            func_02067968(0, 0x18B, self->heap);
                            break;
                        case 0x10:
                            func_ov006_020d02f4(self);
                            self->step = 5;
                            goto end;
                        case 0x11:
                            if (self->window != 0) {
                                Window_Close(self->window);
                            }
                            self->windowOpen = 0;
                            self->step       = 5;
                            goto end;
                        case 0x12:
                            if (self->script->value != 0) {
                                if (self->window != 0) {
                                    int name = func_02082030(self->script, self->script->value);
                                    Window_SetName(self->window, name, self->color);
                                }
                            } else {
                                if (self->window != 0) {
                                    Window_SetName(self->window, 0, self->color);
                                }
                            }
                            break;
                        case 0x13: {
                            int text = Script_GetText(self->script);

                            if (text != 0) {
                                if (self->window != 0) {
                                    Window_SetText(self->window, text, self->color);
                                }
                                self->hasText = 1;
                            } else {
                                if (self->window != 0) {
                                    Window_SetText(self->window, 0, self->color);
                                }
                                self->hasText = 0;
                            }
                            if (self->hasText != 0) {
                                self->step = 6;
                                goto end;
                            }
                            break;
                        }
                        case 0x24: {
                            Script *script = self->script;
                            int id         = script->target;
                            int d          = script->unk_98;
                            int a          = script->value;
                            int c          = script->unk_94;
                            int image      = script->x;
                            Picture *picture;

                            self->screen       = id;
                            picture            = GetPicture(id);
                            picture->value     = a;
                            picture->unk_1F9   = c;
                            picture->unk_1FB   = d - 1;
                            picture->image     = image;
                            picture->imageBusy = 1;
                            self->step         = 7;
                            goto end;
                        }
                        case 0x25:
                            self->screen                      = self->script->target;
                            GetPicture(self->screen)->closing = 1;
                            break;
                        case 0x26: {
                            Script *script = self->script;
                            int id         = script->target;
                            int image      = script->x;
                            int effect     = script->y;
                            Picture *picture;

                            self->screen        = id;
                            picture             = GetPicture(id);
                            picture->image      = image;
                            picture->effect     = effect;
                            picture->effectBusy = 1;
                            break;
                        }
                        case 0x27:
                            self->screen = self->script->target;
                            self->step   = 8;
                            goto end;
                    }
                }
            case 3:
                if (self->keys & 1) {
                    func_02067800(0, 1);
                    self->step = 2;
                    continue;
                }
                break;
            case 4:
                self->timer -= data_020b8258;
                if (self->timer <= 0) {
                    self->step = 2;
                    continue;
                }
                break;
            case 5:
                if (Field_IsWindowReady(self)) {
                    self->step = 2;
                    continue;
                }
                break;
            case 6:
                if (Field_IsTextDone(self)) {
                    func_020679e0(0);
                    self->timer = 4;
                    self->step  = 4;
                }
                break;
            case 7:
                if (GetPicture(self->screen)->imageBusy == 0) {
                    self->step = 2;
                    continue;
                }
                break;
            case 8:
                if (IsEffectDone(self->screen)) {
                    self->step = 2;
                    continue;
                }
                break;
            case 9:
                if (self->window != 0) {
                    self->window->destroy(0);
                    self->window = 0;
                }
                if (self->hideCursor != 0) {
                    Model_SetVisible(self->cursor->model, 1);
                    Model_SetVisible(self->marker, 1);
                }
                self->step = 0;
                break;
        }
        break;
    }
end:
    return self->step != 0;
}
