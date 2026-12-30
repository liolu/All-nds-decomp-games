#include "m2c.h"

class Movie {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual void start(u8 kind, s16 id, u16 frames, u8 flag);
    virtual s32 isBusy();
    s32 unk_04_[10];
};

struct Script {
    u8 pad_000[0x288];
    Movie *movie;
};

struct Command {
    void *vtable;
    u16 kind;
    u8 screen;
    s16 id;
    u16 frames;
    u8 flag;
    s16 x;
    s16 y;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    u16 unk_18;
    u16 unk_1A;
    s32 unk_1C;
    s32 unk_20;
};

extern "C" {
void *func_02004e88(s32);
Movie *func_02097c4c(void *);
void func_020981d0(Movie *, u8);
void func_020982b0(Movie *, u8, s16, s16, s16, s16, s16, s32, u16, u16);
void func_0209865c(Movie *, u8, s16, u16, s32, u8);

static inline Movie *Movie_New(void) {
    void *movie = func_02004e88(sizeof(Movie));
    if (movie != 0) {
        movie = func_02097c4c(movie);
    }
    return (Movie *) movie;
}

s32 func_020a6b4c(Command *self, Script *script) {
    Movie *movie = script->movie;

    switch (self->kind) {
        case 0:
            if (movie == 0) {
                movie         = Movie_New();
                script->movie = movie;
            }
            movie->start(self->screen, self->id, self->frames, self->flag);
            break;
        case 1:
            if (movie == 0) {
                movie         = Movie_New();
                script->movie = movie;
            }
            func_0209865c(movie, self->screen, self->id, self->frames, self->unk_20, self->flag);
            break;
        case 2:
            if (movie != 0) {
                func_020982b0(movie, self->screen, self->x, self->y, self->unk_12, self->unk_14, self->unk_16, self->unk_1C,
                              self->unk_18, self->unk_1A);
            }
            break;
        case 3:
            if (movie != 0) {
                func_020981d0(movie, self->screen);
            }
            break;
        case 4:
            if (movie != 0 && movie->isBusy() != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
}
