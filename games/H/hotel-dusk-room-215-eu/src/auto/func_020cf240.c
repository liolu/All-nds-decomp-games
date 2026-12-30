/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c5a94(); /* extern */
M2C_UNK func_020cb74c();                            /* extern */
s32 func_020ceafc();                         /* extern */
M2C_UNK func_020cec00();                   /* extern */
s32 func_020cf030();                                /* extern */
extern s32 data_021ff688;
extern M2C_UNK data_021ff68c;
extern M2C_UNK data_021ff6a0;
extern M2C_UNK func_020cefb4;
extern M2C_UNK func_020ceffc;

s32 func_020cf240(void) {
    if (data_021ff688 != 0) {
        return func_020cf030();
    }
    data_021ff688 = 1;
    if (func_020ceafc(2) == 0) {
        return 0;
    }
    func_020c5a94(0, &data_021ff6a0, 0x4C);
    func_020cec00(&func_020ceffc);
    M2C_FIELD(&data_021ff68c, M2C_UNK **, 0) = &func_020cefb4;
    M2C_FIELD(&data_021ff68c, s32 *, 4)      = 0;
    func_020cb74c();
    return 1;
}
