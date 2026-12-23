/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207d108();                          /* extern */
M2C_UNK func_0207d114();                          /* extern */
M2C_UNK func_0207d120();                         /* extern */
M2C_UNK func_0207f788();                            /* extern */
M2C_UNK func_020824a4();                     /* extern */
extern M2C_UNK data_020ba4f0;

void func_0200d1a8(void) {
    func_0207d120(0);
    func_020824a4(M2C_FIELD(&data_020ba4f0, u8 *, 0), 0);
    func_0207d108(M2C_FIELD(&data_020ba4f0, u8 *, 0));
    func_0207d114(M2C_FIELD(&data_020ba4f0, u8 *, 1));
    if (M2C_FIELD(&data_020ba4f0, u8 *, 2) != 0) {
        func_0207f788();
    }
}
