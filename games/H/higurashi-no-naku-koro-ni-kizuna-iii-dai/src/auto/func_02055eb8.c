#include "m2c.h"

M2C_UNK func_02053648();                            /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020eace0;
extern M2C_UNK data_0210f138;

s32 func_02055eb8(void) {
    if (M2C_FIELD(&data_0210f138, s32 *, 4) == 0) {
        func_020536d4(0, &data_020eace0);
        return -1;
    }
    func_02053648();
    return 0;
}
