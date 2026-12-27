#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_ov002_0217abf0();                /* extern */
extern M2C_UNK data_ov002_021a0ee0;
extern M2C_UNK func_ov002_02175d4c;

void *func_ov002_02175a00(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a0ee0;
    func_0203ac84(M2C_FIELD(arg0, s32 *, 0x14), 0x2C, 8, &func_ov002_02175d4c);
    func_ov002_0217abf0(arg0);
    func_0203c898(arg0);
    return arg0;
}
