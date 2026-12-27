/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
typedef struct {
    s8 done;
    s8 state;
    s8 timer;
    s8 ch;
    u32 wait;
    s32 x8;
    s32 xc;
    s32 x10;
} Slot;
typedef struct {
    u8 pad[0x342c];
    Slot slot[3];
} Obj;

s32 func_020ef88c(s32);
void func_020efa98(s32, s32, s32, s32);
void func_020efc20(s32, s32, s32);
void func_020efcc8(s32);
void func_020efce4(s32, s32, s32);
void func_020efd10(s32);
void func_020efd30(s32);

void func_0213b198(Obj *o) {
    u8 i;

    for (i = 0; i < 3; i++) {
        if (o->slot[i].done == 0) {
            if (o->slot[i].state == 0) {
                o->slot[i].state = 1;
            } else if (o->slot[i].state == 1) {
                if (func_020ef88c(0xF) == 0) {
                    func_020efa98(o->slot[i].ch, o->slot[i].x10, o->slot[i].xc, 0xBB8);
                    func_020efc20(o->slot[i].ch, o->slot[i].x8, 0x40);
                    o->slot[i].state = 2;
                }
            } else if (o->slot[i].state == 2) {
                if (func_020ef88c(o->slot[i].ch + 0x10) == 0) {
                    func_020efcc8(o->slot[i].ch);
                    o->slot[i].state = 3;
                }
            } else if (o->slot[i].state == 3) {
                if (func_020ef88c(o->slot[i].ch + 0x20) == 0) {
                    func_020efce4(o->slot[i].ch, 0xB8, 0x10);
                    o->slot[i].state = 4;
                }
            } else if (o->slot[i].state == 4) {
                if (func_020ef88c(o->slot[i].ch + 0x30) == 0) {
                    o->slot[i].state = 5;
                }
            } else if (o->slot[i].state == 5) {
                o->slot[i].timer++;
                if (o->slot[i].timer >= o->slot[i].wait) {
                    func_020efce4(o->slot[i].ch, 0xB8, 0x20);
                    o->slot[i].state = 6;
                }
            } else if (o->slot[i].state == 6) {
                if (func_020ef88c(o->slot[i].ch + 0x30) == 0) {
                    func_020efd10(o->slot[i].ch);
                    o->slot[i].state = 7;
                }
            } else if (o->slot[i].state == 7) {
                if (func_020ef88c(o->slot[i].ch + 0x40) == 0) {
                    func_020efd30(o->slot[i].ch);
                    o->slot[i].state = 8;
                }
            } else if (o->slot[i].state == 8) {
                if (func_020ef88c(o->slot[i].ch + 0x50) == 0) {
                    o->slot[i].state = 9;
                }
            } else if (o->slot[i].state == 9) {
                o->slot[i].done = 1;
            }
        }
    }
}
}
