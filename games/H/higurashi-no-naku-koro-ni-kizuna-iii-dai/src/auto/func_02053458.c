#include "m2c.h"

M2C_UNK func_020534a4();                            /* extern */
M2C_UNK func_020534ac();                            /* extern */
M2C_UNK func_020534cc();                            /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020ea7c4;
extern M2C_UNK data_0210ee20;

s32 func_02053458(void) {
    if (M2C_FIELD(&data_0210ee20, s32 *, 4) == 0) {
        func_020536d4(0, &data_020ea7c4);
        return -1;
    }
    func_020534a4();
    func_020534ac();
    func_020534cc();
    M2C_FIELD(&data_0210ee20, s32 *, 4) = 0;
    return 0;
}
