#include "m2c.h"

typedef struct {
    struct {
        s32 type;
        union {
            s16 h;
            s16 *p;
        } value;
    } h;
    char *text;
} Value;

struct Params {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Value get(s32);
};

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

struct Mtx22 {
    s32 m[4];
};

extern "C" {
void *func_02004f44(s32);
void *func_0202912c(void *);
void *func_02007998(void *);
void func_02007e0c(void *);
void func_020079d8(void *);
void func_02005fdc(void *, s32);
void func_02005fc8(void *, s32);
s32 func_02084cc0(void *, s32);
void func_0206e694(Obj *);
s32 func_02098d00(void *);
void func_020bddc0(Mtx22 *);
void func_020bdde4(Mtx22 *, s32, s32);
void func_020c0bf4(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
void func_0206e6f4(Obj *, Params *);
void func_0206e988(Obj *);
s32 func_0206d560(Obj *, Params *);
char *func_02098d6c(void *, s32);
void func_0209bc04(...);
s32 func_020d2714(char *, char *);
void func_0206e880(Obj *, char *);
s16 func_02098a88(void *);
char *func_0205093c(void *, s32, s32, s32);
s16 func_02098cec(void *, s32);
void func_0206e49c(Obj *, s8);
s32 func_020291fc(void *, s32, s32, s32, s16);
s32 func_0209a454(void *, s32);
s32 func_0209a4c8(void *, s32);
extern char data_020fb1f8[];
extern char data_020fb208[];
extern s32 data_02100e74;
extern s32 data_02100ee8;
extern s32 data_02101a58;
extern s32 data_02102d5c;
extern s32 data_02107b98;
extern s32 data_02113694;

static inline void *NewItem(void) {
    void *p = func_02004f44(0x2DC);
    if (p != 0) {
        p = func_0202912c(p);
    }
    return p;
}

s32 func_02078bdc(Obj *self, Params *params) {
    char *text = 0;
    s32 i;

    if (params != 0) {
        Value value;
        Mtx22 mtx;
        void *scene;

        scene = func_02007998(&data_02100ee8);
        if (scene != 0) {
            func_02007e0c(scene);
        }
        func_020079d8(&data_02100ee8);
        func_02005fdc(&data_02100e74, 0);
        func_02005fc8(&data_02100e74, 1);
        func_02084cc0(&data_02101a58, 7);
        value = params->get(0x68);
        if (value.h.type == 1) {
            self->scripted = value.h.value.h;
        }
        self->result = 0;
        value        = params->get(0x6A);
        if (value.h.type == 7) {
            self->result  = value.h.value.p;
            *self->result = 0;
        }
        self->found = 0;
        value       = params->get(0x7C);
        if (value.h.type == 7) {
            self->found = value.h.value.p;
        }
        value = params->get(0x2F);
        value = params->get(0x43);
        if (value.h.type == 10) {
            text = value.text;
        }
        func_0206e694(self);
        if (func_02098d00(&data_02107b98) != 0) {
            func_020bddc0(&mtx);
            func_020bdde4(&mtx, 0, -0x1000);
            func_020c0bf4((volatile u32 *) 0x04001020, &mtx, 0x80, 0x60, 1, 1);
            func_020c0bf4((volatile u32 *) 0x04001030, &mtx, 0x80, 0x60, 1, 1);
        } else {
            func_020bddc0(&mtx);
            func_020c0bf4((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
            func_020c0bf4((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
        }
        *(volatile u32 *) 0x04000000 &= ~0xE000;
        *(volatile u32 *) 0x04001000 &= ~0xE000;
    }
    if (self->scripted != 0) {
        func_0206e6f4(self, params);
    } else {
        func_0206e6f4(self, params);
        func_0206e988(self);
    }
    func_0206d560(self, params);
    if (self->scripted != 0) {
        if (text == 0) {
            text = func_02098d6c(&data_02107b98, 1);
            if (text != 0) {
                func_0209bc04(data_020fb1f8, text);
                if (func_020d2714(text, data_020fb208) == 0) {
                    text = 0;
                }
            }
            func_0206e880(self, text);
        } else {
            s32 id = func_02098a88(&data_02107b98);
            func_0206e880(self, func_0205093c(&data_02102d5c, id, 1, func_02098cec(&data_02107b98, 1)));
        }
    }
    self->mode = 0;
    func_0206e49c(self, 1);
    self->clear();
    self->item = NewItem();
    func_020291fc(self->item, 0, 0, 0, 1);
    self->changed = 0;
    self->current = -1;
    self->flags   = 0;
    for (i = 0; i < 0x20; i++) {
        if (func_0209a454(&data_02113694, i) != 0 && func_0209a4c8(&data_02113694, i) == 0) {
            self->flags |= 1 << i;
        }
    }
    return 1;
}
}
