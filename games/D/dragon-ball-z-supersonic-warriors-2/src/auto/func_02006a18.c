/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK func_02006a04;

void func_02006a18(void *arg0) {
    void *temp_ip;
    void *temp_r2;
    void *temp_r3;

    temp_ip                                            = M2C_FIELD(arg0, void **, 0x30);
    temp_r3                                            = M2C_FIELD(temp_ip, void **, 8);
    M2C_FIELD(temp_r3, s32 *, 0x3C)                    = 0x80000;
    temp_r2                                            = temp_r3 + 0x3C;
    M2C_FIELD(temp_r2, s32 *, 4)                       = 0x60000;
    M2C_FIELD(temp_r2, s32 *, 8)                       = 0;
    M2C_FIELD(M2C_FIELD(temp_ip, void **, 8), s8 *, 5) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24)                  = &func_02006a04;
}
