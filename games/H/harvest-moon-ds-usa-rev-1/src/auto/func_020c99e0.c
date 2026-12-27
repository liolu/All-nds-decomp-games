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

extern s32 func_02147edc(void);
extern void func_021480d8(TP *, TP *);
extern void func_020c9c9c(void);
extern Pad data_021cba94;
extern TP data_021cbaa2[];
extern TP data_021cbaca;

static inline u16 readPad(void) {
    return ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
}

void func_020c99e0(void) {
    s32 last;
    s32 i;
    s32 idx;
    s32 old;
    s32 now;
    u16 t;
    u16 p_;
    TP *p;

    data_021cba94.prev.x        = data_021cba94.now.x;
    data_021cba94.prev.y        = data_021cba94.now.y;
    data_021cba94.prev.touch    = data_021cba94.now.touch;
    data_021cba94.prev.validity = data_021cba94.now.validity;
    last                        = func_02147edc() - 3;
    for (i = 0; i < 4; i++) {
        idx = last + i;
        if (data_021cbaa2[idx].touch == 0) {
            data_021cba94.now.touch = 0;
        } else {
            if (idx < 0) {
                idx += 5;
            }
            p = &data_021cbaa2[idx];
            if (p->validity == 0) {
                func_021480d8(&data_021cbaca, p);
            }
        }
    }
    data_021cba94.x     = data_021cba94.now.x;
    data_021cba94.y     = data_021cba94.now.y;
    t                   = data_021cba94.now.touch;
    data_021cba94.flags = t << 4;
    p_                  = data_021cba94.prev.touch;
    if (p_ == 0 && t == 1) {
        data_021cba94.flags |= 8;
    }
    if (p_ == 1 && t == 0) {
        data_021cba94.flags |= 0x20;
    }
    if (data_021cba94.holdState == 0) {
        if (t == 1) {
            data_021cba94.holdState = 1;
        }
    } else if (t == 1) {
        if (data_021cba94.holdDelay < 0xF) {
            data_021cba94.holdDelay++;
        } else if (data_021cba94.holdRate < 5) {
            data_021cba94.holdRate++;
        } else {
            data_021cba94.holdRate = 0;
            data_021cba94.flags |= 4;
        }
    } else {
        data_021cba94.holdState = 0;
        data_021cba94.holdDelay = 0;
        data_021cba94.holdRate  = 0;
    }
    data_021cba94.flags |= data_021cba94.now.validity;
    data_021cba94.cur     = readPad() & 0x2FFF;
    old                   = data_021cba94.held;
    now                   = data_021cba94.cur;
    data_021cba94.trigger = now & (now ^ old);
    data_021cba94.release = old & (now ^ old);
    data_021cba94.held    = now;
    if (data_021cba94.keyRepeat == 0) {
        if (data_021cba94.trigger != 0) {
            data_021cba94.keyDelay  = 0;
            data_021cba94.keyRate   = 0;
            data_021cba94.keyRepeat = data_021cba94.trigger;
        }
    } else if (data_021cba94.cur == data_021cba94.keyRepeat) {
        if (data_021cba94.keyDelay < 0xF) {
            data_021cba94.keyDelay++;
            data_021cba94.repeat = 0;
        } else if (data_021cba94.keyRate < 5) {
            data_021cba94.keyRate++;
            data_021cba94.repeat = 0;
        } else {
            data_021cba94.keyRate = 0;
            data_021cba94.repeat  = data_021cba94.keyRepeat;
        }
    } else if (data_021cba94.keyRepeat == 0) {
        data_021cba94.keyRepeat = 0;
        data_021cba94.repeat    = 0;
    } else {
        data_021cba94.keyRepeat = data_021cba94.cur;
        data_021cba94.keyDelay  = 0;
        data_021cba94.keyRate   = 0;
        data_021cba94.repeat    = 0;
    }
    if (data_021cba94.x1 != 0) {
        func_020c9c9c();
    }
}
