#include "m2c.h"

typedef struct {
    s32 unk_00[2];
    void *pixels;
} Image;

typedef struct {
    s32 unk_00[4];
} Decoder;

typedef struct {
    s32 unk_00[0x30];
    u8 stack[0x400];
} Worker;

typedef struct {
    s32 unk_00[8];
    u8 kind;
    u8 duration;
    u8 mode;
    u8 frame;
    u16 id;
    u8 state;
    u8 unk_27;
    u32 timer;
    void *dest;
    void *movie;
    s32 active;
    u8 request;
    u8 unk_39[3];
    Worker *worker;
    void *packed;
    void *work;
    void *buffers[2];
} Player;

void *func_02004f44(s32 size);
void *func_02004f84(s32 size);
void func_02004fc4(void *ptr);
s32 func_02080294(s32 *cache, s32 kind, s16 id);
s32 func_020802d4(s32 *cache, s32 kind, s16 id);
Image *func_02080394(s32 *cache, s32 kind, s16 id);
void func_020820f0(s32 *mgr, u8 screen, u8 layer);
void func_02083454(s32 *mgr, s32 screen, s32 from, s32 to, s32 swap, s32 duration);
s32 func_020838fc(s32 *mgr, s32 screen);
u32 func_02095674(void *movie);
s32 func_02095818(void *movie);
s32 func_020958e8(void *movie, s32 frame, void *buffer);
void func_02096364(void *owner, Player *self);
void func_02096514(void *owner, void *dst, void *src);
void func_02096584(void *owner, void *dst, void *src);
s32 func_020967a0(void *owner, Player *self);
void func_02096800(Player *self);
void func_020c3ad0(Worker *worker);
s32 func_020c3bd8(Worker *worker);
void func_020c3d2c(Worker *worker, void (*entry)(Player *), Player *arg, void *stack, s32 stackSize, s32 priority);
void func_020c54f4(void);
void func_020c5bec(void *src, void *dst, s32 size);
Decoder *func_ov000_01ffc0f4(Decoder *decoder);
void func_ov000_01ffc100(Decoder *decoder);
s32 func_ov000_01ffc114(Decoder *decoder, void *dst, void *src);
s32 func_ov000_01ffc218(Decoder *decoder, s32 size);
extern s32 data_02100d78[];
extern s32 data_0210f110[];

s32 func_02095ed0(void *owner, Player *self) {
    void *movie;

    if (self->active == 0) {
        return 0;
    }
    movie = self->movie;
    if (movie == NULL) {
        return 1;
    }
    switch (self->state) {
        case 0:
            if (func_02080294(data_02100d78, 5, self->id) == 0) {
                break;
            }
            self->frame++;
            func_020958e8(movie, self->frame, self->buffers[self->frame & 1]);
            func_020820f0(data_0210f110, (self->id & 0xF0) >> 4, self->id & 0xF);
            self->request = 1;
            self->state   = 1;
        case 1:
            if (func_020967a0(owner, self) == 0) {
                break;
            }
            self->state = 2;
        case 2:
            if (self->request != 0) {
                break;
            }
        case 3: {
            Image *image = func_02080394(data_02100d78, 5, self->id);

            if (image != NULL && self->dest != NULL) {
                func_020c5bec(image->pixels, self->dest, 0xC000);
            }
            func_020802d4(data_02100d78, 5, self->id);
            self->work  = func_02004f84(0xC100);
            self->state = 4;
            break;
        }
        case 4: {
            void *packed;

            if (func_02095818(movie) != 0) {
                break;
            }
            packed = self->buffers[self->frame & 1];
            self->frame++;
            func_020958e8(movie, self->frame, self->buffers[self->frame & 1]);
            if (packed != NULL) {
                switch (self->kind) {
                    case 0:
                        func_02096514(owner, self->dest, packed);
                        break;
                    case 1:
                        func_02096584(owner, self->dest, packed);
                        break;
                    case 2: {
                        Decoder *decoder = func_02004f44(sizeof(Decoder));
                        s16 size;

                        if (decoder != NULL) {
                            decoder = func_ov000_01ffc0f4(decoder);
                        }
                        size = func_ov000_01ffc114(decoder, self->dest, packed);
                        while (func_ov000_01ffc218(decoder, size) == 0) {
                        }
                        if (decoder != NULL) {
                            func_ov000_01ffc100(decoder);
                            func_02004fc4(decoder);
                        }
                        break;
                    }
                    case 3:
                    case 4:
                        self->packed = packed;
                        func_020c3d2c(self->worker, func_02096800, self, &self->worker[1], 0x400, 0x11);
                        func_020c3ad0(self->worker);
                        self->state = 5;
                        self->timer++;
                        return 1;
                    default:
                        func_020c54f4();
                        break;
                }
            }
            self->state = 6;
            break;
        }
        case 5:
            if (func_020c3bd8(self->worker) != 0) {
                self->state = 6;
            }
            break;
        case 6:
            if (self->mode != 0x40) {
                if (self->timer >= self->duration) {
                } else {
                    break;
                }
            } else {
                if (func_020838fc(data_0210f110, (u8) ((self->id & 0xF0) >> 4)) == 0) {
                    break;
                }
            }
            self->request = 2;
            self->state   = 7;
        case 7:
            if (func_020967a0(owner, self) == 0) {
                break;
            }
            self->state = 8;
        case 8:
            if (self->request != 0) {
                break;
            }
            if (self->mode == 0x40) {
                u8 screen = (self->id & 0xF0) >> 4;
                u8 layer  = self->id & 0xF;

                if (~self->frame & 1) {
                    layer = 3 - (layer & 1);
                }
                if (layer == 3) {
                    func_02083454(data_0210f110, screen, 4, 8, 1, self->duration);
                } else {
                    func_02083454(data_0210f110, screen, 4, 8, 0, self->duration);
                }
            }
            if (self->frame >= func_02095674(movie)) {
                self->state = 9;
            } else {
                self->timer = 0;
                self->state = 4;
            }
            break;
        case 9:
            switch (self->mode) {
                case 1:
                case 2:
                case 0x40:
                    self->active = 0;
                    func_02096364(owner, self);
                    return 0;
            }
            break;
    }
    self->timer++;
    return 1;
}
