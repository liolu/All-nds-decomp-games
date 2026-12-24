/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_02008808(M2C_UNK);                       /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern u8 data_020d60fc;
extern void *data_020d6100;

void func_0203c67c(void) {
    void *temp_r0;

    if (data_020d60fc != 0) {
        return;
    }
    temp_r0       = func_02008808(0xC);
    data_020d6100 = temp_r0;
    if (temp_r0 == NULL) {
        func_020aaea0();
    }
    M2C_FIELD(data_020d6100, s16 *, 0)  = 0xA;
    M2C_FIELD(data_020d6100, s16 *, 2)  = 0x7D;
    M2C_FIELD(data_020d6100, s8 *, 4)   = 3;
    M2C_FIELD(data_020d6100, s8 *, 5)   = 0;
    M2C_FIELD(data_020d6100, s16 *, 6)  = 0x64;
    M2C_FIELD(data_020d6100, s8 *, 8)   = 0x10;
    M2C_FIELD(data_020d6100, s8 *, 9)   = 2;
    M2C_FIELD(data_020d6100, s8 *, 0xA) = 2;
    data_020d60fc                       = 0xFF;
}
