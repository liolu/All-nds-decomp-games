#include "m2c.h"

void func_0209a9ac();
s32 func_0209a510();
void func_0209754c();
void func_02097154();
void func_0201a5d0();
s32 func_0201a518();
void func_0208a3ac();
void func_020062f0();
void func_020984ec();
extern M2C_UNK data_020fde40;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_02037c98(void *arg0) {
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    var_r4  = 0;
    if (temp_r0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            func_0209a9ac(arg0 + 4);
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0x93) {
            temp_r0_2 = func_0209a510(arg0 + 4);
            if (temp_r0_2 == 0xFF) {
                var_r4 = 2;
                func_0209754c(&data_0211020c);
            } else if (temp_r0_2 > 0) {
                func_02097154(&data_02104738, (s32) (s16) temp_r0_2, 1);
                func_0201a5d0(&data_020fde40, 0);
                M2C_FIELD(arg0, s32 *, 0x38) = 1;
            }
        } else {
            var_r4                       = 1;
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        }
    } else if ((temp_r0 == 1) && (func_0201a518(&data_020fde40) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0x61;
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_0208a3ac(&data_02102044, 0);
        func_020062f0(&data_020fdf08);
        var_r6 = 0;
        do {
            func_020984ec(&data_0211020c, (s16) var_r6);
            var_r6 += 1;
        } while ((s32) var_r6 < 0x80);
    }
    return var_r4;
}
