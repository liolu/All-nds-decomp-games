#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_ov002_021d90ac;
extern M2C_UNK func_ov002_0219c104;

void *func_ov002_0219b080(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d90ac;
    func_0202918c(M2C_FIELD(arg0, s32 *, 8));
    func_02027834(M2C_FIELD(arg0, s32 *, 4), 0x4C, 8, &func_ov002_0219c104);
    func_02029180(arg0);
    return arg0;
}
