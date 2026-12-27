#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_ov002_0217abf0();                /* extern */
extern M2C_UNK data_ov002_021a1edc;
extern M2C_UNK func_ov002_0217ae9c;

void *func_ov002_0217a49c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a1edc;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x10));
    func_0203ac84(M2C_FIELD(arg0, s32 *, 0x1C), 0x2C, 8, &func_ov002_0217ae9c);
    func_ov002_0217abf0(arg0);
    return arg0;
}
