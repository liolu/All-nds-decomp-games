/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_01ff831c();

typedef struct {
    volatile u32 unk_00;
    volatile u8 pad_04[0x24];
    volatile u32 unk_28;
    volatile u32 unk_2C;
} DmaHw;

void func_0207659c(void *arg0) {
    DmaHw *hw = (DmaHw *) 0x04000444;
    s32 temp_r1;
    s32 a70;
    s32 a6c;
    s32 a68;
    s32 a64;

    hw->unk_00 = 0;
    a70        = M2C_FIELD(arg0, s32 *, 0x70);
    a6c        = M2C_FIELD(arg0, s32 *, 0x6C);
    hw->unk_2C = a6c;
    hw->unk_2C = a70;
    hw->unk_2C = 0;
    a68        = M2C_FIELD(arg0, s32 *, 0x68);
    a64        = M2C_FIELD(arg0, s32 *, 0x64);
    hw->unk_28 = a64;
    hw->unk_28 = a68;
    hw->unk_28 = 0x1000;
    temp_r1    = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        func_01ff831c(3, temp_r1, M2C_FIELD(arg0, s32 *, 0xC));
    }
    *(volatile u32 *) 0x04000448 = 1;
}
