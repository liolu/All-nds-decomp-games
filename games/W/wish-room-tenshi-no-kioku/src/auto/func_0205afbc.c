#include "m2c.h"

M2C_UNK func_02083870(); /* extern */
M2C_UNK func_020840a4(); /* extern */
extern M2C_UNK data_020fea78;

void func_0205afbc(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xA) == -1) {
        return;
    }
    func_020840a4(&data_020fea78, 0, 1, 1, 1);
    func_02083870(&data_020fea78, 0, 1);
}
