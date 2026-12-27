/* compiler: 2.0/sp1p5 */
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

extern s32 func_02145184(void);
extern void func_02145380(TP *, TP *);
extern void func_020c866c(void);
extern Pad data_021c8cd0;
extern TP data_021c8cde[];
extern TP data_021c8d06;

static inline u16 readPad(void) {
    return ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
}

void func_020c83b0(void) {
    s32 last;
    s32 i;
    s32 idx;
    s32 old;
    s32 now;
    u16 t;
    u16 p_;
    TP *p;

    data_021c8cd0.prev.x        = data_021c8cd0.now.x;
    data_021c8cd0.prev.y        = data_021c8cd0.now.y;
    data_021c8cd0.prev.touch    = data_021c8cd0.now.touch;
    data_021c8cd0.prev.validity = data_021c8cd0.now.validity;
    last                        = func_02145184() - 3;
    for (i = 0; i < 4; i++) {
        idx = last + i;
        if (data_021c8cde[idx].touch == 0) {
            data_021c8cd0.now.touch = 0;
        } else {
            if (idx < 0) {
                idx += 5;
            }
            p = &data_021c8cde[idx];
            if (p->validity == 0) {
                func_02145380(&data_021c8d06, p);
            }
        }
    }
    data_021c8cd0.x     = data_021c8cd0.now.x;
    data_021c8cd0.y     = data_021c8cd0.now.y;
    t                   = data_021c8cd0.now.touch;
    data_021c8cd0.flags = t << 4;
    p_                  = data_021c8cd0.prev.touch;
    if (p_ == 0 && t == 1) {
        data_021c8cd0.flags |= 8;
    }
    if (p_ == 1 && t == 0) {
        data_021c8cd0.flags |= 0x20;
    }
    if (data_021c8cd0.holdState == 0) {
        if (t == 1) {
            data_021c8cd0.holdState = 1;
        }
    } else if (t == 1) {
        if (data_021c8cd0.holdDelay < 0xF) {
            data_021c8cd0.holdDelay++;
        } else if (data_021c8cd0.holdRate < 5) {
            data_021c8cd0.holdRate++;
        } else {
            data_021c8cd0.holdRate = 0;
            data_021c8cd0.flags |= 4;
        }
    } else {
        data_021c8cd0.holdState = 0;
        data_021c8cd0.holdDelay = 0;
        data_021c8cd0.holdRate  = 0;
    }
    data_021c8cd0.flags |= data_021c8cd0.now.validity;
    data_021c8cd0.cur     = readPad() & 0x2FFF;
    old                   = data_021c8cd0.held;
    now                   = data_021c8cd0.cur;
    data_021c8cd0.trigger = now & (now ^ old);
    data_021c8cd0.release = old & (now ^ old);
    data_021c8cd0.held    = now;
    if (data_021c8cd0.keyRepeat == 0) {
        if (data_021c8cd0.trigger != 0) {
            data_021c8cd0.keyDelay  = 0;
            data_021c8cd0.keyRate   = 0;
            data_021c8cd0.keyRepeat = data_021c8cd0.trigger;
        }
    } else if (data_021c8cd0.cur == data_021c8cd0.keyRepeat) {
        if (data_021c8cd0.keyDelay < 0xF) {
            data_021c8cd0.keyDelay++;
            data_021c8cd0.repeat = 0;
        } else if (data_021c8cd0.keyRate < 5) {
            data_021c8cd0.keyRate++;
            data_021c8cd0.repeat = 0;
        } else {
            data_021c8cd0.keyRate = 0;
            data_021c8cd0.repeat  = data_021c8cd0.keyRepeat;
        }
    } else if (data_021c8cd0.keyRepeat == 0) {
        data_021c8cd0.keyRepeat = 0;
        data_021c8cd0.repeat    = 0;
    } else {
        data_021c8cd0.keyRepeat = data_021c8cd0.cur;
        data_021c8cd0.keyDelay  = 0;
        data_021c8cd0.keyRate   = 0;
        data_021c8cd0.repeat    = 0;
    }
    if (data_021c8cd0.x1 != 0) {
        func_020c866c();
    }
}
