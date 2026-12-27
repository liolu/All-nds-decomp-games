#include "m2c.h"

typedef struct {
    u16 x, y, touch, validity;
} TP;

typedef struct {
    u8 flags;
    u8 x1;
    u16 release;
    u16 held;
    u16 trigger;
    u16 y;
    u16 repeat;
    u16 x;
    TP buf[5];
    TP now;
    TP prev;
    u16 holdState;
    u16 holdDelay;
    u16 holdRate;
    u16 cur;
    u16 keyDelay;
    u16 keyRate;
    u16 keyRepeat;
} Pad;

extern s32 func_021314a8(void);
extern void func_021316a4(TP *, TP *);
extern void func_020b1924(void);
extern Pad data_021cfa20;
extern TP data_021cfa2e[];
extern TP data_021cfa56;

static inline u16 readPad(void) {
    return ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
}

void func_020b1668(void) {
    s32 last;
    s32 i;
    s32 idx;
    s32 old;
    s32 now;
    u16 t;
    u16 p_;
    TP *p;

    data_021cfa20.prev.x        = data_021cfa20.now.x;
    data_021cfa20.prev.y        = data_021cfa20.now.y;
    data_021cfa20.prev.touch    = data_021cfa20.now.touch;
    data_021cfa20.prev.validity = data_021cfa20.now.validity;
    last                        = func_021314a8() - 3;
    for (i = 0; i < 4; i++) {
        idx = last + i;
        if (data_021cfa2e[idx].touch == 0) {
            data_021cfa20.now.touch = 0;
        } else {
            if (idx < 0) {
                idx += 5;
            }
            p = &data_021cfa2e[idx];
            if (p->validity == 0) {
                func_021316a4(&data_021cfa56, p);
            }
        }
    }
    data_021cfa20.x     = data_021cfa20.now.x;
    data_021cfa20.y     = data_021cfa20.now.y;
    t                   = data_021cfa20.now.touch;
    data_021cfa20.flags = t << 4;
    p_                  = data_021cfa20.prev.touch;
    if (p_ == 0 && t == 1) {
        data_021cfa20.flags |= 8;
    }
    if (p_ == 1 && t == 0) {
        data_021cfa20.flags |= 0x20;
    }
    if (data_021cfa20.holdState == 0) {
        if (t == 1) {
            data_021cfa20.holdState = 1;
        }
    } else if (t == 1) {
        if (data_021cfa20.holdDelay < 0xF) {
            data_021cfa20.holdDelay++;
        } else if (data_021cfa20.holdRate < 5) {
            data_021cfa20.holdRate++;
        } else {
            data_021cfa20.holdRate = 0;
            data_021cfa20.flags |= 4;
        }
    } else {
        data_021cfa20.holdState = 0;
        data_021cfa20.holdDelay = 0;
        data_021cfa20.holdRate  = 0;
    }
    data_021cfa20.flags |= data_021cfa20.now.validity;
    data_021cfa20.cur     = readPad() & 0x2FFF;
    old                   = data_021cfa20.held;
    now                   = data_021cfa20.cur;
    data_021cfa20.trigger = now & (now ^ old);
    data_021cfa20.release = old & (now ^ old);
    data_021cfa20.held    = now;
    if (data_021cfa20.keyRepeat == 0) {
        if (data_021cfa20.trigger != 0) {
            data_021cfa20.keyDelay  = 0;
            data_021cfa20.keyRate   = 0;
            data_021cfa20.keyRepeat = data_021cfa20.trigger;
        }
    } else if (data_021cfa20.cur == data_021cfa20.keyRepeat) {
        if (data_021cfa20.keyDelay < 0xF) {
            data_021cfa20.keyDelay++;
            data_021cfa20.repeat = 0;
        } else if (data_021cfa20.keyRate < 5) {
            data_021cfa20.keyRate++;
            data_021cfa20.repeat = 0;
        } else {
            data_021cfa20.keyRate = 0;
            data_021cfa20.repeat  = data_021cfa20.keyRepeat;
        }
    } else if (data_021cfa20.keyRepeat == 0) {
        data_021cfa20.keyRepeat = 0;
        data_021cfa20.repeat    = 0;
    } else {
        data_021cfa20.keyRepeat = data_021cfa20.cur;
        data_021cfa20.keyDelay  = 0;
        data_021cfa20.keyRate   = 0;
        data_021cfa20.repeat    = 0;
    }
    if (data_021cfa20.x1 != 0) {
        func_020b1924();
    }
}
