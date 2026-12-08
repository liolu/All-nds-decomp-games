/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_ov004_020cebf8;
extern s32 data_ov004_020ce99c;
extern s32 data_ov004_020ce758;
extern s32 data_ov004_020ce6dc;
extern s32 data_ov004_020ce778;
extern s32 data_ov004_020ce798;
void func_ov004_020c295c(void *);

void *func_ov004_020cbc84(u8 *arg0) {
    u8 *s;
    u32 ff;

    s = arg0;
    func_ov004_020c295c(arg0);
    *(void **) (s + 0x00) = &data_ov004_020cebf8;
    *(void **) (s + 0x10) = &data_ov004_020ce99c;
    *(s32 *) (s + 0x24)   = 0;
    *(s32 *) (s + 0x28)   = 0;
    *(void **) (s + 0x34) = &data_ov004_020ce758;
    *(void **) (s + 0x38) = &data_ov004_020ce6dc;
    ff                    = 0xFF;
    *(s32 *) (s + 0x44)   = 0;
    *(s32 *) (s + 0x48)   = 0;
    *(s32 *) (s + 0x4C)   = 0;
    *(s32 *) (s + 0x44)   = 0;
    *(s32 *) (s + 0x48)   = 0;
    *(s32 *) (s + 0x4C)   = 0;
    *(s32 *) (s + 0x50)   = 0;
    *(s32 *) (s + 0x54)   = 0;
    *(s32 *) (s + 0x58)   = 0;
    *(s32 *) (s + 0x50)   = 0;
    *(s32 *) (s + 0x54)   = 0;
    *(s32 *) (s + 0x58)   = 0;
    *(void **) (s + 0x60) = &data_ov004_020ce6dc;
    *(s32 *) (s + 0x6C)   = 0;
    *(s32 *) (s + 0x70)   = 0;
    *(s32 *) (s + 0x74)   = 0;
    *(s32 *) (s + 0x6C)   = 0;
    *(s32 *) (s + 0x70)   = 0;
    *(s32 *) (s + 0x74)   = 0;
    *(s32 *) (s + 0x78)   = 0;
    *(s32 *) (s + 0x7C)   = 0;
    *(s32 *) (s + 0x80)   = 0;
    *(s32 *) (s + 0x78)   = 0;
    *(s32 *) (s + 0x7C)   = 0;
    *(s32 *) (s + 0x80)   = 0;
    *(void **) (s + 0x94) = &data_ov004_020ce778;
    *(s32 *) (s + 0x9C)   = 0;
    *(s32 *) (s + 0xA0)   = 0;
    *(u8 *) (s + 0xA4)    = 0;
    *(u8 *) (s + 0xA5)    = 0;
    *(u8 *) (s + 0xA6)    = 0;
    *(u8 *) (s + 0xA7)    = (u8) ff;
    *(void **) (s + 0xA8) = &data_ov004_020ce798;
    *(s32 *) (s + 0xB0)   = 0;
    *(s32 *) (s + 0xB4)   = 0;
    *(u8 *) (s + 0xBC)    = 0;
    *(u8 *) (s + 0xBD)    = 0;
    *(u8 *) (s + 0xBE)    = 0;
    *(u8 *) (s + 0xBF)    = (u8) ff;
    return s;
}
