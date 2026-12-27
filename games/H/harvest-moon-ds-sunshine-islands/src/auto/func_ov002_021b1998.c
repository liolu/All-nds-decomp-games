#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e54();             /* extern */
M2C_UNK func_02044ed0();                /* extern */
M2C_UNK func_02059370();                      /* extern */
M2C_UNK func_ov002_021b1b84();                /* extern */
extern M2C_UNK data_ov002_021db394;

void *func_ov002_021b1998(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db394;
    func_02044ed0(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_ov002_021b1b84(arg0);
    func_02029e54(arg0 + 0x1C, 2);
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
