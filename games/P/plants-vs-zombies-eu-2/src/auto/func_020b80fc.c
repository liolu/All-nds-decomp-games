/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020067a0();                            /* extern */
M2C_UNK func_020b9074();                /* extern */
extern M2C_UNK data_020f47ac;
extern M2C_UNK data_02109ec0;

void func_020b80fc(s32 arg0) {
    u32 temp_r5;

    temp_r5                                = M2C_FIELD(&data_020f47ac, u32 *, 4) + M2C_FIELD(&data_020f47ac, s32 *, 8);
    M2C_FIELD(&data_02109ec0, s32 *, 0x10) = (s32) (*(u32 *) 0x02FFFC3C - temp_r5);
loop_1:
    if ((u32) * (u32 *) 0x02FFFC3C < temp_r5) {
        func_020067a0();
        goto loop_1;
    }
    func_020b9074(arg0 + 0x30, 1);
    M2C_FIELD(&data_020f47ac, u32 *, 4) = (u32) * (u32 *) 0x02FFFC3C;
}
