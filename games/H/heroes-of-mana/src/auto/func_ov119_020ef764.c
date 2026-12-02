/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 pad[2];
} Ov119Sub;

typedef struct {
    Ov119Sub s[2];
} Ov119Ent;

typedef struct {
    u8 pad0[0x14];
    u8 *buf;
    u8 pad18[0x4F8 - 0x18];
    u16 pos;
} Ov119Ctx;

s32 func_ov119_020edf78(s32 n);
extern Ov119Ent data_ov119_020f1ee0[];
extern Ov119Ctx *data_ov119_020f2f68;

void func_ov119_020ef764(void) {
    s32 idx  = func_ov119_020edf78(2);
    s32 mask = func_ov119_020edf78(4);

    if (data_ov119_020f2f68->buf[data_ov119_020f2f68->pos + 1] == 0) {
        if (mask & 1) {
            data_ov119_020f1ee0[idx].s[0].a  = func_ov119_020edf78(6);
            data_ov119_020f1ee0[idx].s[0].b  = func_ov119_020edf78(8);
            data_ov119_020f1ee0[idx].s[0].c  = func_ov119_020edf78(0xA);
            data_ov119_020f1ee0[idx].s[0].d  = 0;
            data_ov119_020f1ee0[idx].s[0].b1 = 0;
            data_ov119_020f1ee0[idx].s[0].b0 = 1;
        }
        if (mask & 2) {
            data_ov119_020f1ee0[idx].s[1].a  = func_ov119_020edf78(6);
            data_ov119_020f1ee0[idx].s[1].b  = func_ov119_020edf78(8);
            data_ov119_020f1ee0[idx].s[1].c  = func_ov119_020edf78(0xA);
            data_ov119_020f1ee0[idx].s[1].d  = 0;
            data_ov119_020f1ee0[idx].s[1].b1 = 0;
            data_ov119_020f1ee0[idx].s[1].b0 = 1;
        }
        data_ov119_020f2f68->pos += 0xC;
    } else {
        if (mask & 1) {
            data_ov119_020f1ee0[idx].s[0].b1 = 1;
            data_ov119_020f1ee0[idx].s[0].d  = 0;
        }
        if (mask & 2) {
            data_ov119_020f1ee0[idx].s[1].b1 = 1;
            data_ov119_020f1ee0[idx].s[1].d  = 0;
        }
        data_ov119_020f2f68->pos += 8;
    }
}
