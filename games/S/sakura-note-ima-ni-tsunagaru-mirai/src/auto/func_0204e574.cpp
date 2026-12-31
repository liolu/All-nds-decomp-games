/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x1C];
    s32 close;
    s32 state;
} Menu;

struct Scene {
    virtual ~Scene();
};

typedef struct {
    u8 unk_0000[0x3108];
    s32 state;
    s32 unk_310C;
} Player;

typedef struct {
    u8 unk_00[0x84];
    s32 handle;
} Sys;

extern "C" {
s32 func_0202abf8(void *script, s32 index);
void func_0202ae80(void *script, s32 value);
s32 func_0202ed4c(void *table);
u8 *func_0202edc8(void *table, s32 index);
void func_0202ee88(void *table, s32 index);
void *_Znwm(unsigned long size);
void *func_0202d6b0(s32 size, s32 align);
void func_0202c5c8(void *self, u16 a, u16 b, s32 c, s32 d, s32 e);
void func_0202c76c(s32 a);
void func_0202c778(s32 a, s32 b);
void func_020532bc(Player *p, s32 a, s32 b, s32 c);
void func_02053348(Player *p, s32 a, s32 b, s32 c);
void func_02054e44(void *mgr, s32 on);
void func_02054e7c(void *mgr);
void func_0202bc80(s32 a);
void func_0202bc9c(void);
void func_01ffebd8(s32 handle);
void func_ov001_021c2aa8(Menu *self);
Scene *func_ov001_021cba58(Scene *self);
void func_ov001_021cbac0(Scene *self);
Scene *func_ov001_021cd5b8(Scene *self);
void func_ov001_021cd620(Scene *self);
Scene *func_ov001_021cc94c(Scene *self);
void func_ov001_021cc9b4(Scene *self);
Scene *func_ov001_021ce6c0(Scene *self);
void func_ov001_021ce708(Scene *self);
void *func_02056c10(void *self);
void func_02056c40(void *self);
void func_0200eaf0(s32 a);
extern u8 data_020b0580[];
extern Player *data_021c1500;
extern u8 data_021c1518[];
extern Sys data_021c0648;
}

struct Effect {
    u8 unk_00[0x5C];
    Effect(void *script) {
        s32 a = func_0202abf8(script, 1);
        s32 b = func_0202abf8(script, 2);
        s32 c = func_0202abf8(script, 3);
        s32 d = func_0202abf8(script, 4);
        func_0202c5c8(this, a, b, c, d, 3);
    }
};

struct MenuObj : Menu {
    u8 unk_24[0x264 - 0x24];
    MenuObj() { func_ov001_021c2aa8(this); }
};

extern "C" s32 func_0204e574(void *script) {
    s32 result;

    switch (func_0202abf8(script, 0)) {
    case 10:
        result = func_0202ed4c(data_020b0580);
        break;
    case 11: {
        u8 *p = func_0202edc8(data_020b0580, func_0202abf8(script, 1));
        if (p != 0) {
            result = *p;
        } else {
            result = 0x80;
        }
        break;
    }
    case 12:
        func_0202ee88(data_020b0580, func_0202abf8(script, 1));
        result = 0;
        break;
    case 20:
        result = (s32) new Effect(script);
        break;
    case 21:
        func_0202c76c(func_0202abf8(script, 1));
        break;
    case 22: {
        u8 *obj = (u8 *) func_0202abf8(script, 1);
        *(u16 *) (obj + 0x38) = func_0202abf8(script, 2);
        break;
    }
    case 23: {
        u8 *obj = (u8 *) func_0202abf8(script, 1);
        *(u16 *) (obj + 0x3A) = func_0202abf8(script, 2);
        break;
    }
    case 24: {
        u8 *obj = (u8 *) func_0202abf8(script, 1);
        *(u16 *) (obj + 0x3E) = func_0202abf8(script, 2);
        break;
    }
    case 25: {
        u8 *obj = (u8 *) func_0202abf8(script, 1);
        *(s32 *) (obj + 0x44) = func_0202abf8(script, 2);
        *(s32 *) (obj + 0x40) = 1;
        break;
    }
    case 26: {
        s32 obj = func_0202abf8(script, 1);
        func_0202c778(obj, func_0202abf8(script, 2));
        break;
    }
    case 40: {
        Player *player = data_021c1500;
        func_020532bc(player, func_0202abf8(script, 1), func_0202abf8(script, 2), func_0202abf8(script, 3));
        break;
    }
    case 42: {
        Player *player = data_021c1500;
        func_02053348(player, func_0202abf8(script, 1), func_0202abf8(script, 2), func_0202abf8(script, 3));
        break;
    }
    case 44: {
        Player *player = data_021c1500;
        if (player->state == 2) {
            player->state = 5;
        }
        break;
    }
    case 46: {
        Player *player = data_021c1500;
        if (player->state == 5) {
            player->state = 6;
        }
        player->unk_310C = 0;
        break;
    }
    case 50: {
        func_02054e44(data_021c1518, 1);
        func_0202bc80(1);
        func_01ffebd8(data_021c0648.handle);
        switch (func_0202abf8(script, 1)) {
        case 0:
        default: {
            Menu *menu = new MenuObj();
            s32 done = 0;
            do {
                if (menu != 0) {
                    if (menu->state == 1) {
                        menu->close = 1;
                        menu = 0;
                        done = 1;
                    }
                }
                func_01ffebd8(data_021c0648.handle);
            } while (done == 0);
            break;
        }
        case 1: {
            Scene *scene = (Scene *) func_0202d6b0(0x324, -4);
            if (scene != 0) {
                scene = func_ov001_021cba58(scene);
            }
            func_ov001_021cbac0(scene);
            delete scene;
            break;
        }
        case 2: {
            Scene *scene = (Scene *) func_0202d6b0(0x238, -4);
            if (scene != 0) {
                scene = func_ov001_021cd5b8(scene);
            }
            func_ov001_021cd620(scene);
            delete scene;
            break;
        }
        case 3: {
            Scene *scene = (Scene *) func_0202d6b0(0x244, -4);
            if (scene != 0) {
                scene = func_ov001_021cc94c(scene);
            }
            func_ov001_021cc9b4(scene);
            delete scene;
            break;
        }
        case 99: {
            Scene *scene = (Scene *) func_0202d6b0(0x208, -4);
            if (scene != 0) {
                scene = func_ov001_021ce6c0(scene);
            }
            func_ov001_021ce708(scene);
            delete scene;
            break;
        }
        }
        func_0202bc9c();
        func_02054e7c(data_021c1518);
        break;
    }
    case 51:
        if (func_0202abf8(script, 1) != 0) {
            func_02054e44(data_021c1518, 1);
        } else {
            func_02054e7c(data_021c1518);
        }
        break;
    case 55:
        if (func_0202abf8(script, 1) != 0) {
            *(u8 *) (func_0202abf8(script, 2) + 0x220) = 0;
        } else {
            void *win = func_0202d6b0(0x224, -4);
            if (win != 0) {
                win = func_02056c10(win);
            }
            result = (s32) win;
            func_02056c40(win);
        }
        break;
    case 99:
        func_0200eaf0(1);
        break;
    }
    func_0202ae80(script, result);
    return 1;
}
