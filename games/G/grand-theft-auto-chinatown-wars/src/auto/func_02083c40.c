/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020286a4();   /* extern */
M2C_UNK func_02073e78();                      /* extern */
extern M2C_UNK data_021de734;

void func_02083c40(void *arg0) {
    void *temp_r1;

    if ((M2C_FIELD(arg0, u8 *, 0x41) != 0) && (M2C_FIELD(arg0, u8 *, 0x34) != 0)) {
        temp_r1 = *M2C_FIELD(arg0, void ***, 0x38);
        if (M2C_FIELD(temp_r1, u8 *, 0x4C) != 0) {
            func_020286a4(&data_021de734, temp_r1, arg0 + 0x28);
        }
    }
    func_02073e78(arg0);
}
