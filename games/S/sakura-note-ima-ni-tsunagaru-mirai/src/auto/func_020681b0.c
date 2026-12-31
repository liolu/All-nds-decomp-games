/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 b0 : 2;
    u32 b2 : 1;
} Flags;

typedef struct {
    u8 pad[0x1C];
    u32 b0 : 6;
    u32 b6 : 1;
} Sys;

typedef struct {
    u8 pad0[0x790];
    Flags flags;
    u8 pad1[0x7E8 - 0x794];
    u8 anim0[8];
    u8 anim1[8];
    u8 anim2[8];
    s32 digit;
    u8 busy;
    u8 done;
} Obj;

void func_02058634();
void func_0205837c();
s32 func_02058720();
void func_0205855c();
void func_02058524();
s32 func_0202ec9c();
s32 func_02057e2c();
extern M2C_UNK data_020b0580;
extern Sys data_021c1518;

void func_020681b0(Obj *obj) {
    s32 high;
    s32 low;
    s32 count;

    if (!obj->flags.b2) {
        func_02058634(obj, obj->anim0, 0, 0);
        func_02058634(obj, obj->anim1, 0, 0);
        func_02058634(obj, obj->anim2, 0, 0);
        return;
    }
    if (obj->done != 0) {
        return;
    }
    high = 0x50000;
    low = 0x8000;
    if (!data_021c1518.b6) {
        high = 0x8000;
        low = 0x4000;
    }
    func_0205837c(obj, obj->anim0, high, low, 0);
    func_0205837c(obj, obj->anim2, high, low, 0);
    count = func_02057e2c(obj) >> 12;
    if (count < 10) {
        func_02058634(obj, obj->anim2, 0, 0);
        if (obj->busy != 0) {
            if (func_02058720(obj, obj->anim1) == 0) {
                return;
            }
            obj->done = 1;
            obj->busy = 0;
            obj->digit = count;
            func_02058634(obj, obj->anim1, 0, 0);
            return;
        }
        obj->busy = 1;
        func_0205855c(obj, obj->anim1, 0x10, 0x1000);
        func_0205837c(obj, obj->anim1, high, low, 0);
        func_02058634(obj, obj->anim1, 1, 0);
        return;
    }
    count = count / 10;
    func_02058524(obj, obj->anim2, count + 7, 0x1000);
    if (obj->busy != 0) {
        if (func_02058720(obj, obj->anim1) == 0) {
            return;
        }
        obj->busy = 0;
        obj->digit = count - 1;
        func_02058634(obj, obj->anim1, 0, 0);
        return;
    }
    if (obj->digit != count - 1) {
        s32 x;
        s32 type;

        obj->busy = 1;
        x = ((count - 1) * 12) << 12;
        type = 0x11;
        if (obj->digit > count - 1) {
            x = (count * 12) << 12;
            type = 0x10;
        }
        func_0205855c(obj, obj->anim1, type, 0x1000);
        func_0205837c(obj, obj->anim1, high + x, low, 0);
        func_02058634(obj, obj->anim1, 1, 0);
        func_0202ec9c(&data_020b0580, 0, 0x13, 0x7F, 0);
    }
}
