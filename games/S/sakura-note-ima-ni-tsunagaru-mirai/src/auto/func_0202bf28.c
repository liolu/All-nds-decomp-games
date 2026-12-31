/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

void func_0200d3b8();
void func_0200e818();
void func_0200e908();
void func_02009934();
void func_02009938();
void func_020150b8();
void func_0202be90();
s32 func_02015198();
void func_02005b5c();
void func_0202c048();
void func_02012410();

void func_0202bf28(void) {
    s32 sp0[3];

    func_0200d3b8();
    func_0200e818();
    func_0200e908();
    func_02009934();
    func_02009938();
    *(volatile u16 *) 0x04000304 = (u16) ((*(volatile u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E);
    func_020150b8();
    func_0202be90();
    do {
    } while (func_02015198(sp0) != 0);
    func_02005b5c(sp0[2] * (sp0[0] * sp0[1]));
    func_0202c048();
    func_02012410(-1);
}
