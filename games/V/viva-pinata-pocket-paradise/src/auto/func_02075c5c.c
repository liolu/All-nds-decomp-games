/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02073ba4();                                /* extern */
M2C_UNK func_02075810();       /* extern */
s32 func_0207f980();           /* extern */
M2C_UNK func_0207f9f4();          /* extern */
s32 func_02096e94();                        /* extern */
extern s32 data_027e00b4;
extern s32 data_027e00c4;

void func_02075c5c(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;
    u32 temp_r1;
    u32 temp_r6;
    void *var_r4;

    if (data_027e00b4 != 0) {
        if (func_02073ba4() != 0) {
            func_0207f9f4(arg1 + 1, 0x20, data_027e00c4, 0x20);
            func_02075810(data_027e00b4, arg1, 9, M2C_FIELD(arg1, u16 *, 0x182));
            return;
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 0xD08) < 5U) {
            temp_r6                                         = (u32) (data_027e00c4 - func_0207f980(arg1 + 1, 0, 0x20, 0)) >> 1;
            temp_r0                                         = func_0207f980(arg1 + 1, 0x20, 0x20, 0);
            temp_r1                                         = M2C_FIELD(arg0, u32 *, 0xD08);
            M2C_FIELD(arg0, u32 *, 0xD08)                   = (u32) (temp_r1 + 1);
            M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0xCF4) = (s32) ((data_027e00c4 - temp_r0) - temp_r6);
            if (M2C_FIELD(arg0, u32 *, 0xD08) == 5) {
                var_r0 = 0;
                var_r3 = 0;
                var_r4 = arg0;
                do {
                    var_r3 += 1;
                    var_r0 += M2C_FIELD(var_r4, s32 *, 0xCF4);
                    var_r4 += 4;
                } while (var_r3 < 5);
                data_027e00c4 -= func_02096e94(var_r0, 5);
                M2C_FIELD(arg0, s8 *, 0xD10) = 0;
            }
        }
    }
}
