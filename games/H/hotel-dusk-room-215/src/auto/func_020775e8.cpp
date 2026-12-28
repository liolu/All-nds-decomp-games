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
void *func_02004eb0(s32);
void *func_02028090(void *);
void *func_02007904(void *);
void func_02007d78(void *);
void func_02007944(void *);
void func_02005f48(void *, s32);
void func_02005f34(void *, s32);
s32 func_020834ac(void *, s32);
void func_0206d47c(Obj *);
s32 func_02097350(void *);
void func_020bbd1c(Mtx22 *);
void func_020bbd40(Mtx22 *, s32, s32);
void func_020beb50(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
void func_0206d4dc(Obj *, Params *);
void func_0206d770(Obj *);
s32 func_0206c3c4(Obj *, Params *);
char *func_020973bc(void *, s32);
void func_0209a0c0(...);
s32 func_020d056c(char *, char *);
void func_0206d668(Obj *, char *);
s16 func_020970d8(void *);
char *func_0204fcd4(void *, s32, s32, s32);
s16 func_0209733c(void *, s32);
void func_0206d284(Obj *, s8);
s32 func_02028160(void *, s32, s32, s32, s16);
s32 func_02098910(void *, s32);
s32 func_02098984(void *, s32);
extern char data_020f88cc[];
extern char data_020f88dc[];
extern s32 data_020fd994;
extern s32 data_020fda08;
extern s32 data_020fe578;
extern s32 data_020ff87c;
extern s32 data_021046b8;
extern s32 data_0211018c;

static inline void *NewItem(void) {
    void *p = func_02004eb0(0x2DC);
    if (p != 0) {
        p = func_02028090(p);
    }
    return p;
}

s32 func_020775e8(Obj *self, Params *params) {
    char *text = 0;
    s32 i;

    if (params != 0) {
        Value value;
        Mtx22 mtx;
        void *scene;

        scene = func_02007904(&data_020fda08);
        if (scene != 0) {
            func_02007d78(scene);
        }
        func_02007944(&data_020fda08);
        func_02005f48(&data_020fd994, 0);
        func_02005f34(&data_020fd994, 1);
        func_020834ac(&data_020fe578, 7);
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
        func_0206d47c(self);
        if (func_02097350(&data_021046b8) != 0) {
            func_020bbd1c(&mtx);
            func_020bbd40(&mtx, 0, -0x1000);
            func_020beb50((volatile u32 *) 0x04001020, &mtx, 0x80, 0x60, 1, 1);
            func_020beb50((volatile u32 *) 0x04001030, &mtx, 0x80, 0x60, 1, 1);
        } else {
            func_020bbd1c(&mtx);
            func_020beb50((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
            func_020beb50((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
        }
        *(volatile u32 *) 0x04000000 &= ~0xE000;
        *(volatile u32 *) 0x04001000 &= ~0xE000;
    }
    if (self->scripted != 0) {
        func_0206d4dc(self, params);
    } else {
        func_0206d4dc(self, params);
        func_0206d770(self);
    }
    func_0206c3c4(self, params);
    if (self->scripted != 0) {
        if (text == 0) {
            text = func_020973bc(&data_021046b8, 1);
            if (text != 0) {
                func_0209a0c0(data_020f88cc, text);
                if (func_020d056c(text, data_020f88dc) == 0) {
                    text = 0;
                }
            }
            func_0206d668(self, text);
        } else {
            s32 id = func_020970d8(&data_021046b8);
            func_0206d668(self, func_0204fcd4(&data_020ff87c, id, 1, func_0209733c(&data_021046b8, 1)));
        }
    }
    self->mode = 0;
    func_0206d284(self, 1);
    self->clear();
    self->item = NewItem();
    func_02028160(self->item, 0, 0, 0, 1);
    self->changed = 0;
    self->current = -1;
    self->flags   = 0;
    for (i = 0; i < 0x20; i++) {
        if (func_02098910(&data_0211018c, i) != 0 && func_02098984(&data_0211018c, i) == 0) {
            self->flags |= 1 << i;
        }
    }
    return 1;
}
}
