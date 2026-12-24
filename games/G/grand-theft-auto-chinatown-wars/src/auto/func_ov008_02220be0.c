/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0220e8fc();         /* extern */
M2C_UNK func_ov008_02220bfc();             /* extern */
extern M2C_UNK data_021ddfb4;
extern M2C_UNK data_ov000_0221c3f8;

void func_ov008_02220be0(void *arg0) {
    func_ov000_0220e8fc(&data_ov000_0221c3f8, M2C_FIELD(arg0, u8 *, 0xC));
    func_ov008_02220bfc(&data_021ddfb4);
}
