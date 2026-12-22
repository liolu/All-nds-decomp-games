/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_02106acc;
extern M2C_UNK data_02108748;

void func_02047164(void *arg0) {
    void *var_ip;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02106acc;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02108748;
    var_ip                         = arg0 + 4;
    do {
        M2C_FIELD(var_ip, s32 *, 0)   = -1;
        M2C_FIELD(var_ip, s32 *, 4)   = -1;
        M2C_FIELD(var_ip, s32 *, 8)   = -1;
        M2C_FIELD(var_ip, s32 *, 0xC) = 0;
        var_ip += 0x10;
    } while (var_ip != (arg0 + 0xA4));
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}
