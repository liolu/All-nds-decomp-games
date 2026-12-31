/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    u8 pad[0x10];
} Spr;

typedef struct {
    s32 id;
    Spr spr[4];
    s32 timer;
    u8 pad[0x10];
} Slot;

typedef struct {
    Slot slots[10];
} Row;

typedef struct {
    u8 pad[0x48];
    Row rows[1];
} Obj;

s32 func_0203c76c(void *, s32);
void func_0206f8cc(Spr *);
void func_02053910(s32, s32, s32, s32 *, s32 *);
void func_0203ebdc(s32, s32, s32);
void func_0203ec68(s32, s32, s32);
void func_02061cc8(Obj *, s32, s32, s32);
void func_0202ec9c(void *, s32, s32, s32, s32);
extern char data_020b0580;
extern char data_021bca48;
extern s32 data_021c1500;

void func_02061808(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 x;
    s32 y;
    s32 obj;
    s32 i;

    if (arg0->rows[arg1].slots[arg2].id == -1) {
        return;
    }
    if (arg0->rows[arg1].slots[arg2].timer <= 0 || arg3 != 0) {
        obj = func_0203c76c(&data_021bca48, arg0->rows[arg1].slots[arg2].id);
        for (i = 0; i < 4; i++) {
            func_0206f8cc(&arg0->rows[arg1].slots[arg2].spr[i]);
        }
        if (obj == 0) {
            return;
        }
        func_02053910(data_021c1500, arg0->rows[arg1].slots[arg2].spr[0].a, arg0->rows[arg1].slots[arg2].spr[1].a + arg0->rows[arg1].slots[arg2].spr[2].a, &x, &y);
        func_0203ebdc(obj, x << 0xC, y << 0xC);
        func_0203ec68(obj, arg0->rows[arg1].slots[arg2].spr[3].a, arg0->rows[arg1].slots[arg2].spr[3].a);
    } else {
        if (--arg0->rows[arg1].slots[arg2].timer > 0) {
            return;
        }
        func_02061cc8(arg0, arg1, arg2, 1);
        if (arg2 % 3 < 2) {
            func_0202ec9c(&data_020b0580, 0, 0xF, 0x40, 2);
        }
    }
}
