/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020671d0(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x20);
    temp_r1 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r2 != 0) {
        M2C_FIELD(temp_r2, u16 *, 0)    = (u16) M2C_FIELD(temp_r1, u16 *, 6);
        M2C_FIELD(temp_r2, u16 *, 2)    = (u16) M2C_FIELD(temp_r1, u16 *, 8);
        M2C_FIELD(temp_r2, u16 *, 4)    = (u16) M2C_FIELD(temp_r1, u16 *, 0xA);
        M2C_FIELD(temp_r2, u16 *, 6)    = (u16) M2C_FIELD(temp_r1, u16 *, 0xC);
        M2C_FIELD(temp_r2, u16 *, 8)    = (u16) M2C_FIELD(temp_r1, u16 *, 0xE);
        M2C_FIELD(temp_r2, u16 *, 0xA)  = (u16) M2C_FIELD(temp_r1, u16 *, 0x10);
        M2C_FIELD(temp_r2, u16 *, 0xC)  = (u16) M2C_FIELD(temp_r1, u16 *, 0x12);
        M2C_FIELD(temp_r2, u16 *, 0xE)  = (u16) M2C_FIELD(temp_r1, u16 *, 0x14);
        M2C_FIELD(temp_r2, u16 *, 0x10) = (u16) M2C_FIELD(temp_r1, u16 *, 0x16);
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0), M2C_UNK(**)(), 0x14)(M2C_FIELD(arg0, void **, 0x18));
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x1C), M2C_UNK(**)(), 0x14)(M2C_FIELD(arg0, void ***, 0x1C));
}
