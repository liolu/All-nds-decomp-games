/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02021294(void *arg0) {
    u16 temp_ip;
    u16 temp_r1;

    temp_r1                     = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    temp_ip                     = temp_r1;
    M2C_FIELD(arg0, u16 *, 0xA) = temp_ip;
    M2C_FIELD(arg0, s16 *, 6)   = (s16) ((M2C_FIELD(arg0, u16 *, 0xC) ^ temp_r1) & temp_r1);
    M2C_FIELD(arg0, s16 *, 8)   = (s16) (~temp_ip & (M2C_FIELD(arg0, u16 *, 0xC) ^ temp_r1));
    M2C_FIELD(arg0, u16 *, 0xC) = temp_ip;
}
