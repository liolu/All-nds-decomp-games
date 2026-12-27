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
void func_02004f30(void *);
s32 func_02007d34(void *, Loadable *);
void *func_02008750(void *, char *, void *);
void func_0207edc8(Sprite *);
void func_0207ef2c(Sprite *, s32);
void *func_020a3a08(Command *, Screen *, s32);
void func_020d0218(char *, const char *, ...);
void func_020d0424(char *, char *);
char *func_020d06f0(char *, const char *);
extern const char data_020fbb6c[];
extern const char data_020fbb74[];
extern u8 data_020fd818[];
extern u8 data_020fda08[];

s32 func_020a5608(Command *self, Screen *screen) {
    char *digit;
    s32 i;
    int j;

    switch (self->kind) {
        case 0:
            switch (self->state) {
                case 0: {
                    char path[0x20];
                    func_020d0424(path, self->path);
                    digit = func_020d06f0(path, data_020fbb6c);
                    for (i = 0; i < 3; i++) {
                        if (screen->images[self->page].images[i] != 0) {
                            func_02004f30(screen->images[self->page].images[i]);
                        }
                        screen->images[self->page].images[i] = 0;
                        func_020d0218(digit, data_020fbb74, 1 + i);
                        if (func_01ff9930(func_020a3a08(self, screen, 0), path) != -1) {
                            screen->images[self->page].images[i] =
                                func_02008750(data_020fd818, path, func_020a3a08(self, screen, 0));
                        } else {
                            screen->images[self->page].images[i] =
                                func_02008750(data_020fd818, path, func_020a3a08(self, screen, 2));
                        }
                    }
                    self->screen = screen;
                    self->state++;
                }
                case 1:
                    if (func_02007d34(data_020fda08, self) != 0) {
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
                    func_02004f30(screen->images[self->page].images[j]);
                }
                screen->images[self->page].images[j] = 0;
                func_0207ef2c(&screen->pages[self->page].sprites[j], 0);
                func_0207edc8(&screen->pages[self->page].sprites[j]);
            }
            break;
        }
    }
    return 0;
}
}
