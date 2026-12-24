/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov006_02221d70();
void func_ov006_02221ab4();
void func_ov006_02221d98();
s32 func_ov006_02221f38();
void func_0200837c();
extern s32 data_027e02d0;
extern s32 data_027e06f8;

void func_ov006_022215c4(s32 arg0) {
    u32 var_r4;
    s32 temp_r0;
    s32 *var_r5;

    func_ov006_02221d70(arg0);
    func_ov006_02221ab4(arg0);
    func_ov006_02221d98(arg0);
    if (func_ov006_02221f38(arg0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2958) == 0) {
            var_r5                         = &data_027e06f8;
            M2C_FIELD(arg0, s32 *, 0x2958) = (s32) (data_027e02d0 - M2C_FIELD(arg0, s32 *, 0x2954));
            M2C_FIELD(arg0, s32 *, 0x6C)   = 3;
            var_r4                         = 0;
            do {
                temp_r0 = *var_r5;
                if (temp_r0 != 0) {
                    func_0200837c(temp_r0 + 0xE94, 0xF, 0);
                }
                var_r4 += 1;
                var_r5 = (s32 *) ((s8 *) var_r5 + 4);
            } while (var_r4 < 2U);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = 7;
    }
}
