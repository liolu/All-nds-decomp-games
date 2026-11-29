/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 lo : 3;
    u32 n : 8;
    u32 hi : 21;
} OamCnt;

typedef struct {
    u8 pad[0x34];
    OamCnt cnt;
} OamCtl;

typedef struct {
    u32 a01;
    u16 a2;
    u16 pad;
} OamEnt;

typedef struct {
    OamCnt cnt;
    OamEnt e[128];
} OamBuf;

extern OamCtl data_ov119_020f2258;
extern OamBuf data_ov119_020f228c;

void func_ov119_020ebbbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    OamEnt *e;
    u32 idx = data_ov119_020f2258.cnt.n;
    if (idx >= 0x80) {
        return;
    }
    e      = &data_ov119_020f228c.e[idx];
    e->a01 = arg4 | (arg5 | ((arg1 & 0xFF) | (arg7 << 10)) | ((u32) (arg0 << 23) >> 7));
    e->a2  = arg3 | (arg6 << 10) | (arg2 << 12);
    data_ov119_020f228c.cnt.n++;
}
