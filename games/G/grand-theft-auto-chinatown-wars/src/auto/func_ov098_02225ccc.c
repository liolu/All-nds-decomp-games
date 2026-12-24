/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c02d0();         /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov098_02225ccc(void *arg0, s32 arg1) {
    func_020c02d0(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0), arg1);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
