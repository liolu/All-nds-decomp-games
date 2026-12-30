#include "m2c.h"

class Screen {
public:
    virtual ~Screen();
    virtual void Init(Screen *previous);
    virtual void Exit();
    virtual s32 Update();
    virtual void UpdateBack();
    virtual s32 GetNext();
};

struct System {
    s8 unk_00[0x38];
    u8 locked;
    s8 unk_39[0x17];
    s32 step;
    u16 depth;
};

struct ScreenManager {
    Screen *current;
    Screen *stack[32];
    s32 top;
    u16 depth;
};

extern "C" {
void func_02004e80(s32);
void func_02005214(void *);
void func_02005264(void *, u8);
void func_0200528c(void *);
void func_02005f64(void *);
s32 func_02009524(void *, s32);
s32 func_0200953c(void *, s32);
s32 func_02009574(void *, s32);
Screen *func_0200b398(s32);
void func_0200cce8(ScreenManager *);
void func_0200ce14(ScreenManager *);
void func_0200ce88(ScreenManager *);
void func_0207ff88(void);
void func_02085d40(void *);
void func_0209a0c8(const char *, ...);
extern const char data_020ea320[];
extern u8 data_020fdd40[];
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern System data_020fdf08;
extern u8 data_020fea78[];

static inline void Resume(ScreenManager *self) {
    if (self->current == 0) {
        data_020fdf08.step = 1001;
        if (self->top < 0) {
            self->current = func_0200b398(0);
            func_02005264(data_020fdd78, 0);
            self->current->Init(0);
        } else {
            self->current = self->stack[self->top];
            self->top--;
        }
    }
}

s32 func_0200c890(ScreenManager *self) {
    s32 result;
    s32 push;
    s32 pop;
    s32 id;
    s32 i;
    Screen *previous;

    if (func_02009524(data_020fdd40, 8) != 0 && func_02009524(data_020fdd40, 9) != 0 &&
        func_02009524(data_020fdd40, 10) != 0 && func_02009524(data_020fdd40, 11) != 0 && data_020fdf08.locked == 0) {
        if (data_020fdf08.locked != 0) {
            func_0209a0c8(data_020ea320);
        }
        func_0200ce14(self);
        return 0;
    }
    Resume(self);
    if (func_02009574(data_020fdd40, 11) != 0) {
        func_0207ff88();
        func_02005214(data_020fdd78);
    }
    if (func_02009574(data_020fdd40, 10) != 0) {
        func_02005f64(data_020fde94);
        func_02085d40(data_020fea78);
    }
    if (func_02009574(data_020fdd40, 9) != 0) {
        func_0200ce88(self);
    }
    func_02009574(data_020fdd40, 8);
    func_0200953c(data_020fdd40, 12);
    data_020fdf08.step = 1002;
    result             = self->current->Update();
    for (i = self->top; i >= 0; i--) {
        data_020fdf08.step = 1003;
        self->stack[i]->UpdateBack();
    }
    push = 0;
    pop  = 0;
    if (result == 1) {
        self->depth++;
        push = 1;
    } else if (result == 3) {
        self->depth++;
        push = 1;
        pop  = 1;
    } else if (result == 2) {
        self->depth++;
        pop = 1;
    } else if (result == 4) {
        func_0200cce8(self);
        self->depth = 0;
    }
    data_020fdf08.depth = self->depth;
    if (push != 0) {
        data_020fdf08.step = 1004;
        id                 = self->current->GetNext();
    }
    previous = 0;
    if (pop != 0) {
        data_020fdf08.step = 1005;
        self->current->Exit();
        data_020fdf08.step = 1006;
        func_0200528c(data_020fdd78);
        func_02004e80(1);
        delete self->current;
        self->current = 0;
    } else if (push != 0) {
        data_020fdf08.step = 1007;
        previous           = self->current;
        self->top++;
        self->stack[self->top] = self->current;
    }
    if (push != 0) {
        Screen *next;

        data_020fdf08.step = 1008;
        next               = func_0200b398(id);
        if (next != 0) {
            data_020fdf08.step = 1009;
            func_02005264(data_020fdd78, id);
            next->Init(previous);
        }
        self->current = next;
    }
    Resume(self);
    data_020fdf08.step = 0;
    return 1;
}
}
