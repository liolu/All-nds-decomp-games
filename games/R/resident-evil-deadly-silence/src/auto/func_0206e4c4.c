/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    u32 flags;
} System;

typedef struct {
    u8 unk_00[0x74];
    u16 flags;
} Display;

typedef struct {
    u8 unk_00[5];
    u8 flags;
} Status;

void func_02056fb0(s32);
void func_02056f70(s32);
void func_02092bac(void);
void func_020b67e8(void);
extern void (*data_02121340[])(void *);
extern Status data_0213ad98;
extern System data_0213bdcc;
extern Display data_0213daa8;
extern u8 data_02148398[];

s32 func_0206e4c4(void) {
    func_02056fb0(0);
    func_02056fb0(2);
    data_02121340[1](data_02148398);
    data_0213bdcc.flags |= 0x100000;
    data_0213ad98.flags &= ~0x80;
    func_020b67e8();
    data_0213bdcc.flags &= ~0x20000;
    data_0213bdcc.flags &= ~0x10000;
    data_0213daa8.flags |= 1;
    data_0213daa8.flags |= 4;
    data_0213daa8.flags |= 2;
    data_0213daa8.flags |= 0x40;
    data_0213daa8.flags |= 0x100;
    data_0213daa8.flags |= 8;
    func_02092bac();
    return 0;
}
