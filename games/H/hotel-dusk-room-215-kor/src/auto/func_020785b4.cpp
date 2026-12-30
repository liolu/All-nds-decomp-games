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
void *func_02004e88(s32);
void *func_02028b08(void *);
void *func_020078dc(void *);
void func_02007d50(void *);
void func_0200791c(void *);
void func_02005f20(void *, s32);
void func_02005f0c(void *, s32);
s32 func_020841cc(void *, s32);
void func_0206e314(Obj *);
s32 func_02098c64(void *);
void func_020bc904(Mtx22 *);
void func_020bc928(Mtx22 *, s32, s32);
void func_020bfc28(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
void func_0206e374(Obj *, Params *);
void func_0206e608(Obj *);
s32 func_0206d1e0(Obj *, Params *);
char *func_02098cd0(void *, s32);
void func_0209bb68(...);
s32 func_020d09c0(char *, char *);
void func_0206e500(Obj *, char *);
s16 func_020989ec(void *);
char *func_020505d8(void *, s32, s32, s32);
s16 func_02098c50(void *, s32);
void func_0206e11c(Obj *, s8);
s32 func_02028bd8(void *, s32, s32, s32, s16);
s32 func_0209a3b8(void *, s32);
s32 func_0209a42c(void *, s32);
extern char data_020f8870[];
extern char data_020f8880[];
extern s32 data_020fddd4;
extern s32 data_020fde48;
extern s32 data_020fe9bc;
extern s32 data_020ffcc0;
extern s32 data_02104afc;
extern s32 data_021105f8;

static inline void *NewItem(void) {
    void *p = func_02004e88(0x2DC);
    if (p != 0) {
        p = func_02028b08(p);
    }
    return p;
}

s32 func_020785b4(Obj *self, Params *params) {
    char *text = 0;
    s32 i;

    if (params != 0) {
        Value value;
        Mtx22 mtx;
        void *scene;

        scene = func_020078dc(&data_020fde48);
        if (scene != 0) {
            func_02007d50(scene);
        }
        func_0200791c(&data_020fde48);
        func_02005f20(&data_020fddd4, 0);
        func_02005f0c(&data_020fddd4, 1);
        func_020841cc(&data_020fe9bc, 7);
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
        func_0206e314(self);
        if (func_02098c64(&data_02104afc) != 0) {
            func_020bc904(&mtx);
            func_020bc928(&mtx, 0, -0x1000);
            func_020bfc28((volatile u32 *) 0x04001020, &mtx, 0x80, 0x60, 1, 1);
            func_020bfc28((volatile u32 *) 0x04001030, &mtx, 0x80, 0x60, 1, 1);
        } else {
            func_020bc904(&mtx);
            func_020bfc28((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
            func_020bfc28((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
        }
        *(volatile u32 *) 0x04000000 &= ~0xE000;
        *(volatile u32 *) 0x04001000 &= ~0xE000;
    }
    if (self->scripted != 0) {
        func_0206e374(self, params);
    } else {
        func_0206e374(self, params);
        func_0206e608(self);
    }
    func_0206d1e0(self, params);
    if (self->scripted != 0) {
        if (text == 0) {
            text = func_02098cd0(&data_02104afc, 1);
            if (text != 0) {
                func_0209bb68(data_020f8870, text);
                if (func_020d09c0(text, data_020f8880) == 0) {
                    text = 0;
                }
            }
            func_0206e500(self, text);
        } else {
            s32 id = func_020989ec(&data_02104afc);
            func_0206e500(self, func_020505d8(&data_020ffcc0, id, 1, func_02098c50(&data_02104afc, 1)));
        }
    }
    self->mode = 0;
    func_0206e11c(self, 1);
    self->clear();
    self->item = NewItem();
    func_02028bd8(self->item, 0, 0, 0, 1);
    self->changed = 0;
    self->current = -1;
    self->flags   = 0;
    for (i = 0; i < 0x20; i++) {
        if (func_0209a3b8(&data_021105f8, i) != 0 && func_0209a42c(&data_021105f8, i) == 0) {
            self->flags |= 1 << i;
        }
    }
    return 1;
}
}
