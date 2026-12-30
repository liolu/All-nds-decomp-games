#include "m2c.h"

M2C_UNK func_020079fc();              /* extern */
extern M2C_UNK data_020fdf08;

void func_02030678(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x324) == 1) {
        func_020079fc(&data_020fdf08, M2C_FIELD(arg0, s16 *, 0x332));
        return;
    }
    func_020079fc(&data_020fdf08, 0x10);
}
