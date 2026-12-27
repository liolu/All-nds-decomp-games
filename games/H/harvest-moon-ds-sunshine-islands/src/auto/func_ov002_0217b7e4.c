#include "m2c.h"

s32 func_0203366c();                        /* extern */
s32 func_02036fdc();                  /* extern */
M2C_UNK func_020496c0(); /* extern */
M2C_UNK func_0207792c(); /* extern */
s32 func_ov002_0217b5e4();                          /* extern */
M2C_UNK func_ov002_0217c6a8(); /* extern */
extern M2C_UNK data_02153b20;
extern M2C_UNK data_ov002_021d677c;
extern M2C_UNK data_ov002_021d68ac;
extern M2C_UNK data_ov002_021d68c0;

void func_ov002_0217b7e4(void *arg0) {
    s32 var_r5;

    var_r5 = M2C_FIELD(&data_ov002_021d677c, s32 *, 0x10) + (M2C_FIELD(&data_ov002_021d677c, s32 *, 0x14) << 5);
    if (var_r5 > 0x800) {
        var_r5 = -1;
    }
    func_0207792c(func_02036fdc(M2C_FIELD(arg0, s32 *, 0x40), &data_ov002_021d68ac),
                  (M2C_UNK *) ((s8 *) &data_02153b20 + (var_r5 * 2)), 6, 2);
    func_020496c0(arg0 + 0x1C, &data_ov002_021d68c0, 4, 3, 1, 1, 1);
    if (func_0203366c(func_ov002_0217b5e4(), 0x269) == 2) {
        func_ov002_0217c6a8(arg0, 0x11, 3, 4, 0);
        return;
    }
    func_ov002_0217c6a8(arg0, 0x11, 3, func_0203366c(func_ov002_0217b5e4(), 0x269) + 1, 0);
}
