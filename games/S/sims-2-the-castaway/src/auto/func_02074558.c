/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef void (*CB)(u32);
void func_02000b60(s32);
void func_0207c354(void);
void func_02073f6c(void);
u32 func_0207c148(void);
void func_0207c15c(u32);
void func_0207a8a4(void *);
void func_0207a824(void *);
void func_0207a7f0(void *);
void func_02074230(s32);
void func_02075174(void *, s32, s32);
extern u8 data_020c4780[];
extern u8 data_020c5730[];

s32 func_02074558(s32 type) {
    u8 *c = data_020c4780;
    u32 irq;
    CB cb;
    u32 arg;
    func_02000b60(0x2000b88);
    if (type == 0) {
        func_0207c354();
    }
    func_02073f6c();
    irq = func_0207c148();
    while (*(u32 *) (c + 0x114) & 4) {
        func_0207a8a4(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    func_0207c15c(irq);
    func_02074230(type);
    *(u32 *) (data_020c4780 + 0x104) = *(u32 *) (data_020c5730 + 4);
    func_02075174(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    func_02075174(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = func_0207c148();
    *(u32 *) (c + 0x114) &= ~0x4c;
    func_0207a824(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        func_0207a7f0(c + 0x44);
    }
    func_0207c15c(irq);
    if (cb != NULL) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
