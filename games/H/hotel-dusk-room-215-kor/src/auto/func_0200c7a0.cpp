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
void func_02004e70(s32);
void func_02005204(void *);
void func_02005254(void *, u8);
void func_0200527c(void *);
void func_02005f54(void *);
s32 func_02009514(void *, s32);
s32 func_0200952c(void *, s32);
s32 func_02009564(void *, s32);
Screen *func_0200b280(s32);
void func_0200cbf8(ScreenManager *);
void func_0200cd24(ScreenManager *);
void func_0200cd98(ScreenManager *);
void func_02080858(void);
void func_02086610(void *);
void func_0209bb68(const char *, ...);
extern const char data_020eb8ec[];
extern u8 data_020fdc80[];
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern System data_020fde48;
extern u8 data_020fe9bc[];

static inline void Resume(ScreenManager *self) {
    if (self->current == 0) {
        data_020fde48.step = 1001;
        if (self->top < 0) {
            self->current = func_0200b280(0);
            func_02005254(data_020fdcb8, 0);
            self->current->Init(0);
        } else {
            self->current = self->stack[self->top];
            self->top--;
        }
    }
}

s32 func_0200c7a0(ScreenManager *self) {
    s32 result;
    s32 push;
    s32 pop;
    s32 id;
    s32 i;
    Screen *previous;

    if (func_02009514(data_020fdc80, 8) != 0 && func_02009514(data_020fdc80, 9) != 0 &&
        func_02009514(data_020fdc80, 10) != 0 && func_02009514(data_020fdc80, 11) != 0 && data_020fde48.locked == 0) {
        if (data_020fde48.locked != 0) {
            func_0209bb68(data_020eb8ec);
        }
        func_0200cd24(self);
        return 0;
    }
    Resume(self);
    if (func_02009564(data_020fdc80, 11) != 0) {
        func_02080858();
        func_02005204(data_020fdcb8);
    }
    if (func_02009564(data_020fdc80, 10) != 0) {
        func_02005f54(data_020fddd4);
        func_02086610(data_020fe9bc);
    }
    if (func_02009564(data_020fdc80, 9) != 0) {
        func_0200cd98(self);
    }
    func_02009564(data_020fdc80, 8);
    func_0200952c(data_020fdc80, 12);
    data_020fde48.step = 1002;
    result             = self->current->Update();
    for (i = self->top; i >= 0; i--) {
        data_020fde48.step = 1003;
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
        func_0200cbf8(self);
        self->depth = 0;
    }
    data_020fde48.depth = self->depth;
    if (push != 0) {
        data_020fde48.step = 1004;
        id                 = self->current->GetNext();
    }
    previous = 0;
    if (pop != 0) {
        data_020fde48.step = 1005;
        self->current->Exit();
        data_020fde48.step = 1006;
        func_0200527c(data_020fdcb8);
        func_02004e70(1);
        delete self->current;
        self->current = 0;
    } else if (push != 0) {
        data_020fde48.step = 1007;
        previous           = self->current;
        self->top++;
        self->stack[self->top] = self->current;
    }
    if (push != 0) {
        Screen *next;

        data_020fde48.step = 1008;
        next               = func_0200b280(id);
        if (next != 0) {
            data_020fde48.step = 1009;
            func_02005254(data_020fdcb8, id);
            next->Init(previous);
        }
        self->current = next;
    }
    Resume(self);
    data_020fde48.step = 0;
    return 1;
}
}
