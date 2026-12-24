/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f424();
extern s32 data_020e3958;
extern void *data_020e395c;
extern void *data_020e3970;

void func_02088c50(void) {
    M2C_FIELD(data_020e395c, s32 *, 0)  = (s32) data_020e3958;
    M2C_FIELD(data_020e395c, u16 *, 4)  = (u16) M2C_FIELD(data_020e3970, u16 *, 0x32);
    M2C_FIELD(data_020e395c, s16 *, 6)  = (s16) func_0200f424();
    M2C_FIELD(data_020e395c, u8 *, 8)   = 0xFF;
    M2C_FIELD(data_020e395c, u8 *, 9)   = 0xFF;
    M2C_FIELD(data_020e395c, u8 *, 0xA) = 0xFF;
    M2C_FIELD(data_020e395c, u8 *, 0xB) = 0xFF;
    M2C_FIELD(data_020e395c, u8 *, 0xC) = 0xFF;
    M2C_FIELD(data_020e395c, u8 *, 0xD) = 0xFF;
}
