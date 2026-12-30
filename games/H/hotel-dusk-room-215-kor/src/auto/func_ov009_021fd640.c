#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov009_0220286c;
extern M2C_UNK data_ov009_0220289c;

void *func_ov009_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov009_0220286c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov009_0220289c;
    func_02089acc(arg0 + 0x840);
    return arg0;
}
