#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_02098650();                      /* extern */
extern M2C_UNK data_020d835c;

void *func_020983b4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d835c;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 4));
    func_02098650(arg0);
    func_0203c898(arg0);
    return arg0;
}
