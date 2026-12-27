/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a488();             /* extern */
M2C_UNK func_0200a4bc();                            /* extern */
M2C_UNK func_0200aa18();        /* extern */
M2C_UNK func_0200aa44();                    /* extern */
M2C_UNK func_0200aa70();                     /* extern */
M2C_UNK func_02025da8(); /* extern */
extern M2C_UNK data_ov001_02169338;
extern M2C_UNK data_ov001_02169348;
extern M2C_UNK data_ov001_0219e054;
extern M2C_UNK data_ov001_0219e05c;
extern M2C_UNK data_ov001_0219e064;
extern M2C_UNK data_ov001_0219e06c;

void func_ov001_0212e290(void) {
    s32 var_r6;

    func_0200aa18(&data_ov001_0219e05c, &data_ov001_02169338);
    func_0200aa18(&data_ov001_0219e064, &data_ov001_02169348);
    func_0200aa44(M2C_FIELD(&data_ov001_0219e05c, s32 *, 0), M2C_FIELD(&data_ov001_0219e05c, s32 *, 4));
    func_0200aa70(2);
    var_r6 = 0;
    do {
        func_0200a488((M2C_UNK *) ((s8 *) &data_ov001_0219e06c + (var_r6 * 4)), 2);
        var_r6 += 1;
    } while (var_r6 < 7);
    func_0200a4bc();
    func_02025da8(&data_ov001_0219e054, 0, 8);
}
