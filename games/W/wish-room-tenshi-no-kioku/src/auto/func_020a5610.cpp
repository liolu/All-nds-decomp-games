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
void func_02004f18(void *);
s32 func_02007d1c(void *, Loadable *);
void *func_02008738(void *, char *, void *);
void func_0207f218(Sprite *);
void func_0207f37c(Sprite *, s32);
void *func_020a3a10(Command *, Screen *, s32);
void func_020d0504(char *, const char *, ...);
void func_020d0710(char *, char *);
char *func_020d09dc(char *, const char *);
extern const char data_020fc360[];
extern const char data_020fc368[];
extern u8 data_020fdd2c[];
extern u8 data_020fdf08[];

s32 func_020a5610(Command *self, Screen *screen) {
    char *digit;
    s32 i;
    int j;

    switch (self->kind) {
        case 0:
            switch (self->state) {
                case 0: {
                    char path[0x20];
                    func_020d0710(path, self->path);
                    digit = func_020d09dc(path, data_020fc360);
                    for (i = 0; i < 3; i++) {
                        if (screen->images[self->page].images[i] != 0) {
                            func_02004f18(screen->images[self->page].images[i]);
                        }
                        screen->images[self->page].images[i] = 0;
                        func_020d0504(digit, data_020fc368, 1 + i);
                        if (func_01ff9930(func_020a3a10(self, screen, 0), path) != -1) {
                            screen->images[self->page].images[i] =
                                func_02008738(data_020fdd2c, path, func_020a3a10(self, screen, 0));
                        } else {
                            screen->images[self->page].images[i] =
                                func_02008738(data_020fdd2c, path, func_020a3a10(self, screen, 2));
                        }
                    }
                    self->screen = screen;
                    self->state++;
                }
                case 1:
                    if (func_02007d1c(data_020fdf08, self) != 0) {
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
                    func_02004f18(screen->images[self->page].images[j]);
                }
                screen->images[self->page].images[j] = 0;
                func_0207f37c(&screen->pages[self->page].sprites[j], 0);
                func_0207f218(&screen->pages[self->page].sprites[j]);
            }
            break;
        }
    }
    return 0;
}
}
