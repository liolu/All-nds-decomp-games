/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u8 vu8; // volatile: hardware registers

/* Gives the VRAM banks A to I of `banks` to the CPU. */
void func_020018c8(int banks) {
    if (banks & 0x1) {
        *(vu8 *) 0x04000240 = 0x80;
    }
    if (banks & 0x2) {
        *(vu8 *) 0x04000241 = 0x80;
    }
    if (banks & 0x4) {
        *(vu8 *) 0x04000242 = 0x80;
    }
    if (banks & 0x8) {
        *(vu8 *) 0x04000243 = 0x80;
    }
    if (banks & 0x10) {
        *(vu8 *) 0x04000244 = 0x80;
    }
    if (banks & 0x20) {
        *(vu8 *) 0x04000245 = 0x80;
    }
    if (banks & 0x40) {
        *(vu8 *) 0x04000246 = 0x80;
    }
    if (banks & 0x80) {
        *(vu8 *) 0x04000248 = 0x80;
    }
    if (banks & 0x100) {
        *(vu8 *) 0x04000249 = 0x80;
    }
}
