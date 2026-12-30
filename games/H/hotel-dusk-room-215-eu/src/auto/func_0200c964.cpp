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
void func_02004f2c(s32);
void func_020052c0(void *);
void func_02005310(void *, u8);
void func_02005338(void *);
void func_02006010(void *);
s32 func_020095d0(void *, s32);
s32 func_020095e8(void *, s32);
s32 func_02009620(void *, s32);
Screen *func_0200b444(s32);
void func_0200cdbc(ScreenManager *);
void func_0200cee8(ScreenManager *);
void func_0200cf5c(ScreenManager *);
void func_0208134c(void);
void func_02087104(void *);
void func_0209bc04(const char *, ...);
extern const char data_020ece78[];
extern u8 data_02100d20[];
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern System data_02100ee8;
extern u8 data_02101a58[];

static inline void Resume(ScreenManager *self) {
    if (self->current == 0) {
        data_02100ee8.step = 1001;
        if (self->top < 0) {
            self->current = func_0200b444(0);
            func_02005310(data_02100d58, 0);
            self->current->Init(0);
        } else {
            self->current = self->stack[self->top];
            self->top--;
        }
    }
}

s32 func_0200c964(ScreenManager *self) {
    s32 result;
    s32 push;
    s32 pop;
    s32 id;
    s32 i;
    Screen *previous;

    if (func_020095d0(data_02100d20, 8) != 0 && func_020095d0(data_02100d20, 9) != 0 &&
        func_020095d0(data_02100d20, 10) != 0 && func_020095d0(data_02100d20, 11) != 0 && data_02100ee8.locked == 0) {
        if (data_02100ee8.locked != 0) {
            func_0209bc04(data_020ece78);
        }
        func_0200cee8(self);
        return 0;
    }
    Resume(self);
    if (func_02009620(data_02100d20, 11) != 0) {
        func_0208134c();
        func_020052c0(data_02100d58);
    }
    if (func_02009620(data_02100d20, 10) != 0) {
        func_02006010(data_02100e74);
        func_02087104(data_02101a58);
    }
    if (func_02009620(data_02100d20, 9) != 0) {
        func_0200cf5c(self);
    }
    func_02009620(data_02100d20, 8);
    func_020095e8(data_02100d20, 12);
    data_02100ee8.step = 1002;
    result             = self->current->Update();
    for (i = self->top; i >= 0; i--) {
        data_02100ee8.step = 1003;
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
        func_0200cdbc(self);
        self->depth = 0;
    }
    data_02100ee8.depth = self->depth;
    if (push != 0) {
        data_02100ee8.step = 1004;
        id                 = self->current->GetNext();
    }
    previous = 0;
    if (pop != 0) {
        data_02100ee8.step = 1005;
        self->current->Exit();
        data_02100ee8.step = 1006;
        func_02005338(data_02100d58);
        func_02004f2c(1);
        delete self->current;
        self->current = 0;
    } else if (push != 0) {
        data_02100ee8.step = 1007;
        previous           = self->current;
        self->top++;
        self->stack[self->top] = self->current;
    }
    if (push != 0) {
        Screen *next;

        data_02100ee8.step = 1008;
        next               = func_0200b444(id);
        if (next != 0) {
            data_02100ee8.step = 1009;
            func_02005310(data_02100d58, id);
            next->Init(previous);
        }
        self->current = next;
    }
    Resume(self);
    data_02100ee8.step = 0;
    return 1;
}
}
