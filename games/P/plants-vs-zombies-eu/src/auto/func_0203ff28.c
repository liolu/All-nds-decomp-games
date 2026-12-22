/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038f2c();                      /* extern */
M2C_UNK func_0203ffa8();                         /* extern */
M2C_UNK func_0203ffc0();                      /* extern */
M2C_UNK func_0203ffd8();                      /* extern */
extern M2C_UNK data_020e2b58;

void *func_0203ff28(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2b58;
    func_0203ffa8(arg0 + 4);
    func_0203ffc0(arg0 + 0x10);
    func_0203ffc0(arg0 + 0x1C);
    func_0203ffc0(arg0 + 0x28);
    func_02038f2c(arg0 + 0x34);
    func_02038f2c(arg0 + 0x48);
    func_02038f2c(arg0 + 0x54);
    func_02038f2c(arg0 + 0x60);
    func_0203ffd8(arg0 + 0x70);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s8 *, 0x40)  = 0;
    M2C_FIELD(arg0, s8 *, 0x6C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x6D)  = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    return arg0;
}
