/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021095e0();                            /* extern */
M2C_UNK func_02136e14();            /* extern */
extern void *data_021f29e4;

void func_02109958(void *arg0) {
    data_021f29e4 = arg0;
    func_02136e14(arg0, 0, 0x614);
    M2C_FIELD(data_021f29e4, s16 *, 0x610) = 0x5B9;
    func_021095e0();
}
