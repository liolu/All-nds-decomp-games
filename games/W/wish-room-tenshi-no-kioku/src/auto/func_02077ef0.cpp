#include "m2c.h"

struct Map {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void update();

    u8 unk_004[0x5B3 - 4];
    u8 unk_5B3;
    u8 unk_5B4[0x638 - 0x5B4];
};

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void redraw();
    virtual void d12();
    virtual void d13();
    virtual void clear();

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 unk_306[2];
    Map map;
    s16 *result;
    s16 *found;
    s16 scripted;
    s16 timer;
    void *item;
    s16 current;
    s16 changed;
    s32 flags;
    u8 more;
};

typedef struct {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Panel;

extern "C" {
s32 func_0206ca54(Obj *);
void func_0206da54(Obj *);
s32 func_0206cf70(Obj *, s32, s32, void *);
void func_02082090(void *, s32, s32, s32, s32, s32);
s32 func_0207a854(Map *);
void func_0206d3f0(Obj *, u32);
s32 func_0206d5a0(Obj *, s32);
void func_0206cdc8(Obj *, s32);
void func_0204d900(void *, s32);
s32 func_0207aa48(Map *);
s32 func_0207ac58(Map *);
s32 func_02009844(void *, void *);
s32 func_0207a840(Map *);
void func_0204d478(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0206daa8(Obj *, s32, s32);
s32 func_02078588(Obj *);
void func_0207aa2c(Map *);
void func_0206e36c(Obj *);
void func_020989c4(void *, s16);
void func_0207a918(Map *);
void func_0206e2fc(Obj *);
s32 func_02082538(void *, s32);
extern void *data_020f9014[];
extern s32 data_020f9038;
extern s32 data_020f90d4;
extern u8 data_020fdd5a[];
extern s32 data_020ffd7c;
extern Panel data_020ffe7c;
extern s32 data_0210bc88;
extern s32 data_0211020c;

s32 func_02077ef0(Obj *self) {
    s32 ret = func_0206ca54(self);
    s32 bits;
    s32 i;
    s32 j;

    func_0206da54(self);
    switch (self->mode) {
        case 0:
            if (func_0206cf70(self, 1, 3, data_020f9014[0]) != 0) {
                if (self->scripted != 0) {
                    self->mode = 1;
                } else {
                    func_02082090(&data_0210bc88, 1, 4, 8, 1, 0x1E);
                    self->mode = 10;
                }
            }
            break;
        case 1:
            self->map.update();
            if (func_0207a854(&self->map) != 0 && func_0206cf70(self, 1, 2, &data_020f90d4) != 0) {
                func_0206d3f0(self, 2);
                self->mode = 2;
            }
            break;
        case 2:
            if (func_0206d5a0(self, 0) != 0) {
                func_0206cdc8(self, 0x75);
                if (self->scripted == 0) {
                    func_02082090(&data_0210bc88, 1, 4, 8, 0, 1);
                }
                self->mode = 3;
            }
            break;
        case 3:
            if (self->changed != 0) {
                data_020ffe7c.unk_7A = 0;
                data_020ffe7c.unk_7C = 0;
                self->changed        = 0;
                func_0204d900(&data_020ffd7c, 1);
                if (self->scripted != 0) {
                    self->redraw();
                    break;
                }
            }
            self->map.update();
            if (func_0207aa48(&self->map) != 0 && self->flags != 0 && func_0207ac58(&self->map) == 0) {
                self->mode  = 5;
                self->timer = 0;
            }
            if (func_02009844(data_020fdd5a, &data_020f9038) != 0) {
                if (self->scripted != 0) {
                    if (func_0207a840(&self->map) != 0) {
                        func_0204d478(&data_020ffd7c, 1, 1, 0x23, 0, 0, -1, 0);
                    } else {
                        func_0204d478(&data_020ffd7c, 1, 1, 0x24, 0, 0, -1, 0);
                    }
                } else {
                    if (func_0207a840(&self->map) != 0) {
                        func_0206daa8(self, 1, 0x23);
                    } else {
                        func_0206daa8(self, 1, 0x24);
                    }
                }
            }
            break;
        case 5:
            self->map.update();
            if (self->timer++ >= 0x14) {
                self->timer = 0;
                self->mode++;
            }
            break;
        case 6:
            bits       = func_0207aa48(&self->map);
            self->more = 0;
            for (i = 0; i < 0x20; i++) {
                if ((bits & (1 << i)) && (self->flags & (1 << i))) {
                    self->current = i;
                    for (j = i + 1; j < 0x20; j++) {
                        if ((bits & (1 << j)) && (self->flags & (1 << j))) {
                            self->more = 1;
                            break;
                        }
                    }
                    break;
                }
            }
            if (func_02078588(self) != 0) {
                self->mode = 7;
            } else {
                self->mode = 3;
            }
            break;
        case 7:
            func_0207aa2c(&self->map);
            func_0206e36c(self);
            func_020989c4(&data_0211020c, 1);
            self->mode = 8;
            break;
        case 8:
            self->mode = 9;
            ret        = 1;
            break;
        case 9:
            func_020989c4(&data_0211020c, 0);
            if (self->more != 0) {
                self->mode = 6;
            } else {
                func_0207a918(&self->map);
                func_0206e2fc(self);
                self->mode = 3;
            }
            break;
        case 10:
            self->map.update();
            if (func_02082538(&data_0210bc88, 1) != 0) {
                self->mode = 1;
            }
            break;
    }
    if (self->scripted != 0 && ret == 3) {
        if (self->result != 0) {
            if (self->map.unk_5B3 != 0) {
                *self->result = 1;
            } else {
                *self->result = 0;
            }
        }
        ret = 2;
    }
    return ret;
}
}
