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
void *func_02004e98(s32);
void *func_02028170(void *);
void *func_020078ec(void *);
void func_02007d60(void *);
void func_0200792c(void *);
void func_02005f30(void *, s32);
void func_02005f1c(void *, s32);
s32 func_020838fc(void *, s32);
void func_0206d8f8(Obj *);
s32 func_02097358(void *);
void func_020bc008(Mtx22 *);
void func_020bc02c(Mtx22 *, s32, s32);
void func_020bee3c(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
void func_0206d958(Obj *, Params *);
void func_0206dbec(Obj *);
s32 func_0206c840(Obj *, Params *);
char *func_020973c4(void *, s32);
void func_0209a0c8(...);
s32 func_020d0858(char *, char *);
void func_0206dae4(Obj *, char *);
s16 func_020970e0(void *);
char *func_02050154(void *, s32, s32, s32);
s16 func_02097344(void *, s32);
void func_0206d700(Obj *, s8);
s32 func_02028240(void *, s32, s32, s32, s16);
s32 func_02098918(void *, s32);
s32 func_0209898c(void *, s32);
extern char data_020f90c0[];
extern char data_020f90d0[];
extern s32 data_020fde94;
extern s32 data_020fdf08;
extern s32 data_020fea78;
extern s32 data_020ffd7c;
extern s32 data_02104738;
extern s32 data_0211020c;

static inline void *NewItem(void) {
    void *p = func_02004e98(0x2DC);
    if (p != 0) {
        p = func_02028170(p);
    }
    return p;
}

s32 func_02077a38(Obj *self, Params *params) {
    char *text = 0;
    s32 i;

    if (params != 0) {
        Value value;
        Mtx22 mtx;
        void *scene;

        scene = func_020078ec(&data_020fdf08);
        if (scene != 0) {
            func_02007d60(scene);
        }
        func_0200792c(&data_020fdf08);
        func_02005f30(&data_020fde94, 0);
        func_02005f1c(&data_020fde94, 1);
        func_020838fc(&data_020fea78, 7);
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
        func_0206d8f8(self);
        if (func_02097358(&data_02104738) != 0) {
            func_020bc008(&mtx);
            func_020bc02c(&mtx, 0, -0x1000);
            func_020bee3c((volatile u32 *) 0x04001020, &mtx, 0x80, 0x60, 1, 1);
            func_020bee3c((volatile u32 *) 0x04001030, &mtx, 0x80, 0x60, 1, 1);
        } else {
            func_020bc008(&mtx);
            func_020bee3c((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
            func_020bee3c((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
        }
        *(volatile u32 *) 0x04000000 &= ~0xE000;
        *(volatile u32 *) 0x04001000 &= ~0xE000;
    }
    if (self->scripted != 0) {
        func_0206d958(self, params);
    } else {
        func_0206d958(self, params);
        func_0206dbec(self);
    }
    func_0206c840(self, params);
    if (self->scripted != 0) {
        if (text == 0) {
            text = func_020973c4(&data_02104738, 1);
            if (text != 0) {
                func_0209a0c8(data_020f90c0, text);
                if (func_020d0858(text, data_020f90d0) == 0) {
                    text = 0;
                }
            }
            func_0206dae4(self, text);
        } else {
            s32 id = func_020970e0(&data_02104738);
            func_0206dae4(self, func_02050154(&data_020ffd7c, id, 1, func_02097344(&data_02104738, 1)));
        }
    }
    self->mode = 0;
    func_0206d700(self, 1);
    self->clear();
    self->item = NewItem();
    func_02028240(self->item, 0, 0, 0, 1);
    self->changed = 0;
    self->current = -1;
    self->flags   = 0;
    for (i = 0; i < 0x20; i++) {
        if (func_02098918(&data_0211020c, i) != 0 && func_0209898c(&data_0211020c, i) == 0) {
            self->flags |= 1 << i;
        }
    }
    return 1;
}
}
