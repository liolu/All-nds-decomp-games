#include "m2c.h"

s32 func_02009618();              /* extern */
extern M2C_UNK data_02100d20;

void func_02038400(void) {
    if (func_02009618(&data_02100d20, 5) == 0) {
        return;
    }
    func_02009618(&data_02100d20, 4);
}
