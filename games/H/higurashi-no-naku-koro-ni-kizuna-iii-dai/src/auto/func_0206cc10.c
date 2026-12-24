#include "m2c.h"

s32 func_020979a0();
extern void *data_020ee394;

u8 func_0206cc10(void) {
    return (u8) func_020979a0(
        (s32) (u8) (u16) (M2C_FIELD(data_020ee394, u8 *, 0x17) + (M2C_FIELD(data_020ee394, u8 *, 0x14) * 5)));
}
