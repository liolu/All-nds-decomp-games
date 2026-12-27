#include "m2c.h"
extern struct {
    u16 *p;
    s32 pad;
} data_022c10e0[];
extern struct {
    u16 a;
    u8 pad[6];
} data_022c10dc[];
extern s32 data_022c10d8;
extern s32 data_022c10d4;
extern struct {
    s32 a;
    s32 b;
    s32 c;
    u32 *d;
} data_022c1104;
void func_0213dcb0(s32);
void func_0213dd9c(s32 x, u32 data, s32 err) {
    u16 cmd;
    u16 v;
    s32 r;
    if (err != 0) {
        func_0213dcb0(2);
        return;
    }
    cmd = (data & 0x7F00) >> 8;
    v   = data & 0xFF;
    if (cmd >= 0x70 && cmd <= 0x73) {
        u32 i  = cmd - 0x70;
        u16 *p = data_022c10e0[i].p;
        u8 b   = v;
        if (p != NULL) {
            *p = b;
        }
        data_022c10dc[i].a = 1;
        r                  = 0;
    } else if (cmd == 0x60) {
        data_022c10d8 = 1;
        r             = v;
    } else if (cmd == 0x62) {
        data_022c10d4 = 1;
        r             = v;
    } else if (cmd == 0x67) {
        if (data_022c1104.d != NULL) {
            *data_022c1104.d = v;
        }
        r = 0;
    } else {
        r = v;
    }
    func_0213dcb0(r);
}
