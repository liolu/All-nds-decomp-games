/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pos;

typedef struct {
    u8 pad0[0x3108];
    s32 state;
    s32 unk310C;
} Game;

typedef struct {
    u8 pad0[0x1C];
    u32 flags;
} Scene;

typedef struct {
    u8 pad0[0x84];
    s32 handle;
} Sys;

void func_0205600c();
void func_02056070();
void func_02055028();
void func_01ffebd8(s32);
void func_02032b38();
void func_0206bc3c();
void func_02031464();
void func_02031a64();
void func_0206bd54();
void func_02054fe4();
void func_02055a98();
void func_02056040();
void func_020560a4();
extern s32 data_02093ac0;
extern s32 data_02093cd4;
extern Pos data_021b1b7c[4];
extern Pos data_021b1b9c[4];
extern Sys data_021c0648;
extern Game *data_021c1500;
extern Scene data_021c1518;
extern s32 data_021c163c;

static inline s32 IsReady(void) {
    if (data_021c1500->state == 2) {
        return 1;
    }
    return 0;
}

s32 func_02050038(void) {
    Game *game;

    func_0205600c(&data_021c1518);
    func_02056070(&data_021c1518);
    func_02055028(&data_021c1518);
    func_01ffebd8(data_021c0648.handle);
    func_02032b38();
    func_01ffebd8(data_021c0648.handle);
    func_0206bc3c(&data_021c163c, 6, 0);
    func_01ffebd8(data_021c0648.handle);
    func_02031464(&data_02093ac0, 0);
    func_02031a64(&data_02093cd4);
    func_01ffebd8(data_021c0648.handle);
    func_0206bd54(&data_021c163c, 0);
    func_01ffebd8(data_021c0648.handle);
    data_021b1b7c[0].x = 0;
    data_021b1b7c[0].y = 0;
    data_021b1b7c[1].x = 0;
    data_021b1b7c[1].y = 0;
    data_021b1b7c[2].x = 0;
    data_021b1b7c[2].y = 0;
    data_021b1b7c[3].x = 0;
    data_021b1b7c[3].y = 0;
    data_021b1b9c[0].x = 0;
    data_021b1b9c[0].y = 0;
    data_021b1b9c[1].x = 0;
    data_021b1b9c[1].y = 0;
    data_021b1b9c[2].x = 0;
    data_021b1b9c[2].y = 0;
    data_021b1b9c[3].x = 0;
    data_021b1b9c[3].y = 0;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    game = data_021c1500;
    if (game->state == 5) {
        game->state = 6;
    }
    game->unk310C = 0;
    data_021c1518.flags &= ~0x80;
    while (!IsReady()) {
        func_01ffebd8(data_021c0648.handle);
    }
    func_02054fe4(&data_021c1518, 0);
    func_02055a98(&data_021c1518, -1, 1);
    func_02056040(&data_021c1518);
    func_020560a4(&data_021c1518);
    func_01ffebd8(data_021c0648.handle);
    return 1;
}
