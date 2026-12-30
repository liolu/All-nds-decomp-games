#include "m2c.h"

class Game;

extern "C" {
void *func_02004f44(u32);
void func_020a7728(void);
void func_020a8014(void *);
Game *func_020afb4c(void *, s16);
}

class Game {
public:
    virtual ~Game();
    virtual void start(s32 mode);
    virtual void finish();
    virtual s32 update();
    s32 unk_004[0x1BA];
};

struct Scene {
    void *vtable;
    s16 kind;
    s16 state;
    s16 unk_8;
    Game *game;
};

extern "C" {
s32 func_020ad5f8(Scene *self) {
    Game *game;

    switch (self->state) {
        case 0:
            func_020a8014(self);
            self->game = 0;
            game       = (Game *) func_02004f44(sizeof(Game));
            if (game != 0) {
                game = func_020afb4c(game, self->kind);
            }
            self->game = game;
            self->game->start(0);
            self->state++;
            break;
        case 1:
            if (self->game != 0) {
                if (self->game->update() != 2) {
                    break;
                }
                self->game->finish();
                delete self->game;
                self->game = 0;
            }
            func_020a7728();
            self->state++;
            break;
        case 2:
            self->state = 0;
            self->unk_8 = 0;
            return 0;
    }
    return 1;
}
}
