/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02009c54(s32 a);
void func_02031780(s32 a);
void func_0203186c(void);
void func_0200f3ac(void *a, s32 b, s32 c);
void func_02031a64(void *a);
void func_020330b0(void);
void func_02031348(s32 a, s32 b);
void func_020313a4(s32 a, s32 b);
extern M2C_UNK data_02093b80;
extern M2C_UNK data_021b1ae4;
extern s32 data_021b1b2c[];
extern s32 data_021b1b4c[];
extern s32 data_021b1b5c[];
extern s32 data_021b1b6c[];
typedef struct { s32 id; s32 u[4]; } Item;
extern Item data_021b1be4[];
extern M2C_UNK data_021b2040;

void func_02031908(void) {
    s32 i;

    *(s32 *) ((u8 *) &data_021b1ae4 + 0x14) = 0;
    func_02009c54(2);
    func_02031780(1);
    func_0203186c();
    func_0200f3ac(&data_021b2040, 0, 0x550);
    func_02031a64(&data_02093b80);
    func_020330b0();
    *(s32 *) ((u8 *) &data_021b1ae4 + 0x40) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0x44) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0x34) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0x10) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0x2C) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0x3C) = 1;
    func_02031348(0, 0x10);
    func_020313a4(0, 0x10);
    for (i = 0; i < 2; i++) {
        data_021b1be4[i].id = -1;
    }
    for (i = 0; i < 4; i++) {
        data_021b1b2c[i] = 0;
        data_021b1b6c[i] = 0;
        data_021b1b5c[i] = 0;
        data_021b1b4c[i] = 0;
    }
    *(u16 *) ((u8 *) &data_021b1ae4 + 0xE8) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xD8) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xDC) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xE0) = 0x1000;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xE4) = 0x1000;
    *(u16 *) ((u8 *) &data_021b1ae4 + 0xFC) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xEC) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xF0) = 0;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xF4) = 0x1000;
    *(s32 *) ((u8 *) &data_021b1ae4 + 0xF8) = 0x1000;
}
