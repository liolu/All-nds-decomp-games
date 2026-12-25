/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u8 vu8; // volatile: hardware registers

extern u16 data_020a9cc2;
void func_02006b9c(u16 banks, u16 unk_1);

/* Turns off the VRAM banks used by one engine and returns their mask. */
int func_02002640(u16 *used) {
    int banks = *used;
    *used     = 0;
    if (banks & 0x1) {
        *(vu8 *) 0x04000240 = 0;
    }
    if (banks & 0x2) {
        *(vu8 *) 0x04000241 = 0;
    }
    if (banks & 0x4) {
        *(vu8 *) 0x04000242 = 0;
    }
    if (banks & 0x8) {
        *(vu8 *) 0x04000243 = 0;
    }
    if (banks & 0x10) {
        *(vu8 *) 0x04000244 = 0;
    }
    if (banks & 0x20) {
        *(vu8 *) 0x04000245 = 0;
    }
    if (banks & 0x40) {
        *(vu8 *) 0x04000246 = 0;
    }
    if (banks & 0x80) {
        *(vu8 *) 0x04000248 = 0;
    }
    if (banks & 0x100) {
        *(vu8 *) 0x04000249 = 0;
    }
    func_02006b9c(banks, data_020a9cc2);
    return banks;
}
