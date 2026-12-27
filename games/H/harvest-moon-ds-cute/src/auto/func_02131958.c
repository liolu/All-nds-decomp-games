#include "m2c.h"
extern struct {
    u16 *p;
    s32 pad;
} data_022d2860[];
extern struct {
    u16 a;
    u8 pad[6];
} data_022d285c[];
extern s32 data_022d2858;
extern s32 data_022d2854;
extern struct {
    s32 a;
    s32 b;
    s32 c;
    u32 *d;
} data_022d2884;
void func_0213186c(s32);
void func_02131958(s32 x, u32 data, s32 err) {
    u16 cmd;
    u16 v;
    s32 r;
    if (err != 0) {
        func_0213186c(2);
        return;
    }
    cmd = (data & 0x7F00) >> 8;
    v   = data & 0xFF;
    if (cmd >= 0x70 && cmd <= 0x74) {
        u32 i  = cmd - 0x70;
        u16 *p = data_022d2860[i].p;
        u8 b   = v;
        if (p != NULL) {
            *p = b;
        }
        data_022d285c[i].a = 1;
        r                  = 0;
    } else if (cmd == 0x60) {
        data_022d2858 = 1;
        r             = v;
    } else if (cmd == 0x62) {
        data_022d2854 = 1;
        r             = v;
    } else if (cmd == 0x67) {
        if (data_022d2884.d != NULL) {
            *data_022d2884.d = v;
        }
        r = 0;
    } else {
        r = v;
    }
    func_0213186c(r);
}
