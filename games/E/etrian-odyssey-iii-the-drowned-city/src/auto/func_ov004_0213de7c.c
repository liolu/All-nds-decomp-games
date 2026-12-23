/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();        /* extern */
void *func_ov004_0213de38();                        /* extern */
s32 *func_ov004_0213de48();                         /* extern */
M2C_UNK func_ov004_0213dff8();                      /* extern */
M2C_UNK func_ov004_0213e180();                      /* extern */
M2C_UNK func_ov004_0213e190();               /* extern */

void func_ov004_0213de7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r4;

    temp_r4                         = func_ov004_0213de38();
    *func_ov004_0213de48()          = arg0;
    M2C_FIELD(temp_r4, s32 *, 0xB4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xB8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xBC) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xC1)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x80) = arg3;
    M2C_FIELD(temp_r4, s32 *, 0x84) = arg4;
    M2C_FIELD(temp_r4, s32 *, 0x7C) = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x78) = arg1;
    M2C_FIELD(temp_r4, s32 *, 0xC4) = 1;
    func_ov004_0213e180();
    func_0200616c(arg3, temp_r4 + 0x88, 0x2C);
    func_ov004_0213e190(3);
    func_ov004_0213dff8();
}
