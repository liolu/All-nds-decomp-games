/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;
extern M2C_UNK func_0202df5c;
extern M2C_UNK func_0202e198;

void func_0202e19c(s8 arg0) {
    void *temp_ip;
    void *temp_r1;

    temp_ip                                       = data_020ca580 + 0x247F8;
    M2C_FIELD(data_020ca580, M2C_UNK **, 0x247F8) = &func_0202e198;
    M2C_FIELD(temp_ip, M2C_UNK **, 4)             = &func_0202df5c;
    temp_r1                                       = temp_ip + 8;
    M2C_FIELD(temp_r1, s8 *, 1)                   = arg0;
    M2C_FIELD(temp_r1, s8 *, 4)                   = 1;
}
