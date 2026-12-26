#include "m2c.h"
typedef struct {
    u8 p0[0xC];
    u8 *pc;
    u8 pad[0xA00];
    u32 a10;
} G;
extern s16 data_ov120_020ef234;
extern G data_ov120_020ef63c;
extern u8 data_ov120_020efe4c;
extern u8 data_ov120_020efd4c;
u8 *func_ov120_020e9190(s32);
void func_ov120_020e77ec(s32, s32, s32, s32, s32, void *);
void func_ov120_020e7978(s32, s32, s32, s32, s32, void *);
void func_ov120_020e9268(u8 *o) {
    s32 i;
    u8 *t;
    t                      = func_ov120_020e9190(data_ov120_020ef234);
    data_ov120_020ef63c.pc = o + 0x5a0;
    if ((u16) data_ov120_020ef63c.a10 == 2) {
        func_ov120_020e77ec(0x10, 0x10, 0x10, 0, 1, &data_ov120_020efe4c);
    } else {
        func_ov120_020e77ec(8, 0x10, 0x10, 0, 1, &data_ov120_020efe4c);
    }
    data_ov120_020ef63c.pc = o + 0x5c0;
    func_ov120_020e7978(0x8D, 0x4A, t[8], 0, 1, &data_ov120_020efd4c);
    for (i = 0; i < 3; i++) {
        data_ov120_020ef63c.pc = o + ((i + 2) * 32 + 0x5a0);
        func_ov120_020e7978(0x8D, 0x7A + i * 0x18, t[9 + i], 0, 1, &data_ov120_020efd4c + ((i + 1) << 6));
    }
}
