/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020d8824();
extern void *data_020bd660;

void func_ov002_020d87a8(void *arg0) {
    s32 temp_r2;
    void *temp_r3;
    void **pd;

    pd                           = (void **) &data_020bd660;
    M2C_FIELD(arg0, u8 *, 0xD3)  = (u8) M2C_FIELD(*pd, u8 *, 0x518);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    temp_r3 = M2C_FIELD(M2C_FIELD((*pd + ((M2C_FIELD(arg0, u8 *, 0xD3) - 1) * 4)), void **, 0x110), void **, 0x20);
    M2C_FIELD(arg0, s32 *, 0xB4)  = (s32) M2C_FIELD(temp_r3, s32 *, 0x84);
    M2C_FIELD(arg0, s32 *, 0xB8)  = (s32) M2C_FIELD(temp_r3, s32 *, 0x88);
    temp_r2                       = M2C_FIELD(temp_r3, s32 *, 0x8C);
    M2C_FIELD(arg0, s32 *, 0xBC)  = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x138) = 0x1200;
    func_ov002_020d8824(arg0, 0x1200, temp_r2, temp_r3);
    M2C_FIELD(arg0, s32 *, 0x154) = 9;
}
