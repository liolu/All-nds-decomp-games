/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c3bd8(); /* extern */
M2C_UNK func_020c9890();                            /* extern */
s32 func_020ccc40();                         /* extern */
M2C_UNK func_020ccd44();                   /* extern */
s32 func_020cd174();                                /* extern */
extern s32 data_021fc1c8;
extern M2C_UNK data_021fc1cc;
extern M2C_UNK data_021fc1e0;
extern M2C_UNK func_020cd0f8;
extern M2C_UNK func_020cd140;

s32 func_020cd384(void) {
    if (data_021fc1c8 != 0) {
        return func_020cd174();
    }
    data_021fc1c8 = 1;
    if (func_020ccc40(2) == 0) {
        return 0;
    }
    func_020c3bd8(0, &data_021fc1e0, 0x4C);
    func_020ccd44(&func_020cd140);
    M2C_FIELD(&data_021fc1cc, M2C_UNK **, 0) = &func_020cd0f8;
    M2C_FIELD(&data_021fc1cc, s32 *, 4)      = 0;
    func_020c9890();
    return 1;
}
