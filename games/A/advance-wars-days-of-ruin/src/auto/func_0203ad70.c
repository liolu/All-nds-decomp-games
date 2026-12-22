#include "m2c.h"

M2C_UNK func_0204ddd4(); /* extern */
s32 func_02068d98();                  /* extern */
extern M2C_UNK data_020fc8b4;
extern M2C_UNK func_0203bb58;

s32 func_0203ad70(M2C_UNK arg0, void *arg1) {
    if (func_02068d98(M2C_FIELD(arg1, s32 *, 8), &data_020fc8b4) != 0) {
        return 0;
    }
    func_0204ddd4(arg0, M2C_FIELD(arg1, s32 *, 0), 0, 0, &func_0203bb58, 0);
    return 1;
}
