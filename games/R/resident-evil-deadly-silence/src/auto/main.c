/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Heap {
    u8 unk_00[0x20];
} Heap;

typedef struct System {
    u8 unk_00[0xA];
    u8 reset;
    u8 unk_0b[0x99];
    u16 counter;
    u16 unk_a6;
    void (*next)(void);
    void (*update)(void);
    u8 unk_b0[4];
    u8 step[4];
    u8 unk_b8[0x14];
    Heap heaps[2];
} System;

typedef struct Game {
    u8 unk_00[0xF];
    u8 unk_0f;
    u8 unk_10;
} Game;

extern System data_0213b2b4;
extern Game data_02143cc0;

void func_0207859c(void);
void VBlankIntrWait(void);
void func_020ff278(void);
void func_020779f4(void);
void func_0209345c(void);
void func_02070aa4(void);
void func_020779b4(void);
void func_02077a34(void);
void func_02073d98(void);
void func_02078384(void);
s32 func_02078438(void);
void func_020ff2c4(void);
void func_020d9090(void);
void func_0210553c(u32 parameter);
void func_020136c4(void);
void func_020135cc(void);
void func_020b8700(void);
void func_020d9314(void);
void func_02077f30(void);
void func_02078478(Heap *heap);
void func_0200653c(void);
void func_02100d80(void);
void func_0206fc74(void);
void func_02078240(void);

void main(void) {
    func_0207859c();
    VBlankIntrWait();
    func_020ff278();
    *(volatile u32 *) 0x04001000 |= 0x10000;
    func_020779f4();
    func_0209345c();
    func_02070aa4();
    data_0213b2b4.next = func_020779b4;
    while (1) {
        if (data_0213b2b4.reset != 0) {
            func_02077a34();
        }
        func_02073d98();
        func_02078384();
        if (func_02078438() != 0) {
            func_020ff2c4();
            *(volatile u32 *) 0x04001000 &= ~0x10000;
            func_020d9090();
            func_0210553c(0x42484453);
        }
        func_020136c4();
        func_020135cc();
        func_020b8700();
        func_020d9314();
        data_0213b2b4.counter++;
        if (data_0213b2b4.next != NULL) {
            data_0213b2b4.update  = data_0213b2b4.next;
            data_0213b2b4.next    = NULL;
            data_0213b2b4.step[0] = 0;
            data_0213b2b4.step[1] = 0;
            data_0213b2b4.step[2] = 0;
            data_0213b2b4.step[3] = 0;
            func_02077f30();
            data_02143cc0.unk_0f = 0;
            data_02143cc0.unk_10 = 0;
            func_02078478(&data_0213b2b4.heaps[0]);
            func_02078478(&data_0213b2b4.heaps[1]);
            func_0200653c();
        }
        func_02100d80();
        data_0213b2b4.update();
        func_0206fc74();
        func_02078240();
    }
}
