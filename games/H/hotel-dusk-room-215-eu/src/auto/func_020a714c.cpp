#include "m2c.h"

typedef struct {
    u8 pad_00[0x68];
} Sprite;

typedef struct {
    Sprite sprites[3];
} Page;

typedef struct {
    void *images[3];
} PageImages;

typedef struct {
    Page pages[2];
    PageImages images[2];
} Screen;

struct Loadable {
    s32 unk_0;
};

struct Base {
    void *vtable;
};

struct Command : Base, Loadable {
    u16 kind;
    u8 page;
    u8 state;
    char path[0x20];
    Screen *screen;
};

extern "C" {
s32 func_01ff9930(void *, char *);
void func_02004fc4(void *);
s32 func_02007dc8(void *, Loadable *);
void *func_020087e4(void *, char *, void *);
void func_020805dc(Sprite *);
void func_02080740(Sprite *, s32);
void *func_020a554c(Command *, Screen *, s32);
void func_020d23c0(char *, const char *, ...);
void func_020d25cc(char *, char *);
char *func_020d2898(char *, const char *);
extern const char data_020fe73c[];
extern const char data_020fe744[];
extern u8 data_02100cf8[];
extern u8 data_02100ee8[];

s32 func_020a714c(Command *self, Screen *screen) {
    char *digit;
    s32 i;
    int j;

    switch (self->kind) {
        case 0:
            switch (self->state) {
                case 0: {
                    char path[0x20];
                    func_020d25cc(path, self->path);
                    digit = func_020d2898(path, data_020fe73c);
                    for (i = 0; i < 3; i++) {
                        if (screen->images[self->page].images[i] != 0) {
                            func_02004fc4(screen->images[self->page].images[i]);
                        }
                        screen->images[self->page].images[i] = 0;
                        func_020d23c0(digit, data_020fe744, 1 + i);
                        if (func_01ff9930(func_020a554c(self, screen, 0), path) != -1) {
                            screen->images[self->page].images[i] =
                                func_020087e4(data_02100cf8, path, func_020a554c(self, screen, 0));
                        } else {
                            screen->images[self->page].images[i] =
                                func_020087e4(data_02100cf8, path, func_020a554c(self, screen, 2));
                        }
                    }
                    self->screen = screen;
                    self->state++;
                }
                case 1:
                    if (func_02007dc8(data_02100ee8, self) != 0) {
                        self->state++;
                    }
                    break;
                case 2:
                    break;
                case 3:
                    self->state = 0;
                    return 0;
            }
            return 1;
        case 3: {
            for (j = 0; j < 3; j++) {
                if (screen->images[self->page].images[j] != 0) {
                    func_02004fc4(screen->images[self->page].images[j]);
                }
                screen->images[self->page].images[j] = 0;
                func_02080740(&screen->pages[self->page].sprites[j], 0);
                func_020805dc(&screen->pages[self->page].sprites[j]);
            }
            break;
        }
    }
    return 0;
}
}
