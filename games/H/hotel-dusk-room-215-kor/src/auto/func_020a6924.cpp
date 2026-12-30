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
void func_02004f08(void *);
s32 func_02007d0c(void *, Loadable *);
void *func_02008728(void *, char *, void *);
void func_0207fae8(Sprite *);
void func_0207fc4c(Sprite *, s32);
void *func_020a54bc(Command *, Screen *, s32);
void func_020d066c(char *, const char *, ...);
void func_020d0878(char *, char *);
char *func_020d0b44(char *, const char *);
extern const char data_020fb684[];
extern const char data_020fb68c[];
extern u8 data_020fdc58[];
extern u8 data_020fde48[];

s32 func_020a6924(Command *self, Screen *screen) {
    char *digit;
    s32 i;
    int j;

    switch (self->kind) {
        case 0:
            switch (self->state) {
                case 0: {
                    char path[0x20];
                    func_020d0878(path, self->path);
                    digit = func_020d0b44(path, data_020fb684);
                    for (i = 0; i < 3; i++) {
                        if (screen->images[self->page].images[i] != 0) {
                            func_02004f08(screen->images[self->page].images[i]);
                        }
                        screen->images[self->page].images[i] = 0;
                        func_020d066c(digit, data_020fb68c, 1 + i);
                        if (func_01ff9930(func_020a54bc(self, screen, 0), path) != -1) {
                            screen->images[self->page].images[i] =
                                func_02008728(data_020fdc58, path, func_020a54bc(self, screen, 0));
                        } else {
                            screen->images[self->page].images[i] =
                                func_02008728(data_020fdc58, path, func_020a54bc(self, screen, 2));
                        }
                    }
                    self->screen = screen;
                    self->state++;
                }
                case 1:
                    if (func_02007d0c(data_020fde48, self) != 0) {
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
                    func_02004f08(screen->images[self->page].images[j]);
                }
                screen->images[self->page].images[j] = 0;
                func_0207fc4c(&screen->pages[self->page].sprites[j], 0);
                func_0207fae8(&screen->pages[self->page].sprites[j]);
            }
            break;
        }
    }
    return 0;
}
}
