/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200beb4();              /* extern */
M2C_UNK func_02115ea0();                   /* extern */
s32 func_ov005_0233a76c();                          /* extern */
extern M2C_UNK data_02183d28;
extern M2C_UNK data_02183d2c;
extern M2C_UNK data_02183d30;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c7a48(void) {
    M2C_UNK *var_r5;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5E5C);
    if (func_ov005_0233a76c() != 0) {
        var_r5 = &data_02183d28;
    } else {
        var_r5 = &data_02183d2c;
    }
    func_02115ea0(&data_02183d30);
    func_0200beb4(temp_r4, var_r5);
}
