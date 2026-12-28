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
void func_02004e98(s32);
void func_0200522c(void *);
void func_0200527c(void *, u8);
void func_020052a4(void *);
void func_02005f7c(void *);
s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
s32 func_0200958c(void *, s32);
Screen *func_0200b334(s32);
void func_0200cc84(ScreenManager *);
void func_0200cdb0(ScreenManager *);
void func_0200ce24(ScreenManager *);
void func_0207fb38(void);
void func_020858f0(void *);
void func_0209a0c0(const char *, ...);
extern const char data_020ea140[];
extern u8 data_020fd840[];
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern System data_020fda08;
extern u8 data_020fe578[];

static inline void Resume(ScreenManager *self) {
    if (self->current == 0) {
        data_020fda08.step = 1001;
        if (self->top < 0) {
            self->current = func_0200b334(0);
            func_0200527c(data_020fd878, 0);
            self->current->Init(0);
        } else {
            self->current = self->stack[self->top];
            self->top--;
        }
    }
}

s32 func_0200c82c(ScreenManager *self) {
    s32 result;
    s32 push;
    s32 pop;
    s32 id;
    s32 i;
    Screen *previous;

    if (func_0200953c(data_020fd840, 8) != 0 && func_0200953c(data_020fd840, 9) != 0 &&
        func_0200953c(data_020fd840, 10) != 0 && func_0200953c(data_020fd840, 11) != 0 && data_020fda08.locked == 0) {
        if (data_020fda08.locked != 0) {
            func_0209a0c0(data_020ea140);
        }
        func_0200cdb0(self);
        return 0;
    }
    Resume(self);
    if (func_0200958c(data_020fd840, 11) != 0) {
        func_0207fb38();
        func_0200522c(data_020fd878);
    }
    if (func_0200958c(data_020fd840, 10) != 0) {
        func_02005f7c(data_020fd994);
        func_020858f0(data_020fe578);
    }
    if (func_0200958c(data_020fd840, 9) != 0) {
        func_0200ce24(self);
    }
    func_0200958c(data_020fd840, 8);
    func_02009554(data_020fd840, 12);
    data_020fda08.step = 1002;
    result             = self->current->Update();
    for (i = self->top; i >= 0; i--) {
        data_020fda08.step = 1003;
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
        func_0200cc84(self);
        self->depth = 0;
    }
    data_020fda08.depth = self->depth;
    if (push != 0) {
        data_020fda08.step = 1004;
        id                 = self->current->GetNext();
    }
    previous = 0;
    if (pop != 0) {
        data_020fda08.step = 1005;
        self->current->Exit();
        data_020fda08.step = 1006;
        func_020052a4(data_020fd878);
        func_02004e98(1);
        delete self->current;
        self->current = 0;
    } else if (push != 0) {
        data_020fda08.step = 1007;
        previous           = self->current;
        self->top++;
        self->stack[self->top] = self->current;
    }
    if (push != 0) {
        Screen *next;

        data_020fda08.step = 1008;
        next               = func_0200b334(id);
        if (next != 0) {
            data_020fda08.step = 1009;
            func_0200527c(data_020fd878, id);
            next->Init(previous);
        }
        self->current = next;
    }
    Resume(self);
    data_020fda08.step = 0;
    return 1;
}
}
