/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x60];
    u8 f60;
    u8 pad61[2];
    s8 f63;
    u8 pad64[2];
    u8 f66;
    u8 f67;
    u8 f68;
    u8 f69;
} State;

void func_ov123_020aca10(s32);
void func_ov123_020bf32c(s32);
s32 func_ov123_020c646c(s32);
s32 func_ov123_020c6490(s32);
s32 func_ov123_020c64b4(s32);
extern u8 data_ov123_020d356c[];
extern u8 data_ov123_020d3570[];
extern u8 data_ov123_020d35b4[];
extern State *data_ov123_020dfa80;

static inline u8 getB(s32 i) {
    return data_ov123_020d3570[i];
}

static inline u8 getC(s32 i) {
    return data_ov123_020d356c[i];
}

void func_ov123_020acee0(void) {
    State *s;
    enum {
        E0
    } v;

    if (func_ov123_020c6490(0x20) != 0) {
        func_ov123_020aca10(0);
    }
    if (func_ov123_020c6490(0x40) != 0) {
        func_ov123_020aca10(1);
    }
    if (func_ov123_020c6490(0x10) != 0) {
        func_ov123_020aca10(2);
    }
    if (func_ov123_020c6490(0x80) != 0) {
        func_ov123_020aca10(3);
    }
    if (func_ov123_020c64b4(1) != 0) {
        s = data_ov123_020dfa80;
        v = s->f63;
        if (v < 10) {
            if (s->f67 != 0) {
                s->f60 = data_ov123_020d35b4[v];
                return;
            }
            func_ov123_020bf32c(9);
            return;
        }
        if (v - 10 < 2) {
            if ((v - 10 == 0 && s->f66 == 0) || (v - 10 == 1 && s->f68 == 0)) {
                func_ov123_020bf32c(9);
                return;
            }
            s->f60 = getB(v - 10);
            return;
        }
        s->f60 = getC(v - 12);
    }
    if (func_ov123_020c6490(2) != 0) {
        s = data_ov123_020dfa80;
        if (s->f66 == 0) {
            if (s->f69 != 0) {
                return;
            }
            func_ov123_020bf32c(9);
            data_ov123_020dfa80->f69 = 1;
            return;
        }
        s->f60 = 0x10;
        return;
    }
    if (func_ov123_020c646c(2) != 0) {
        data_ov123_020dfa80->f69 = 0;
    }
}
