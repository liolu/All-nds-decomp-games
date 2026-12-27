#include "m2c.h"
typedef struct {
    s32 a, b;
} P;
extern u8 data_022c53d4[];
extern const u8 data_02194c44[];
void func_020c76d8(P *, const void *);
void func_02141708(s32, void *, s32);
typedef struct {
    u8 pad[0xd0];
    s32 d0;
    u16 d4;
    u8 pad1[0x12];
    s32 e8;
    u16 ec;
    u8 pad2[2];
    s32 f0;
    u16 f4;
    u16 f6;
    P f8;
    s32 x100;
} G;
extern G data_022c538c[];
void func_0212f788(void) {
    P p;
    func_020c76d8(&p, data_02194c44);
    data_022c538c[0].f8 = p;
    func_02141708(0, data_022c53d4 - 0x48, 0x48);
    func_02141708(0, data_022c53d4, 0x78);
    data_022c538c[0].d4   = 0;
    data_022c538c[0].d0   = 0;
    data_022c538c[0].ec   = 0;
    data_022c538c[0].e8   = 0;
    data_022c538c[0].f0   = 0;
    data_022c538c[0].f4   = 0;
    data_022c538c[0].f6   = 0;
    data_022c538c[0].x100 = 0;
}
