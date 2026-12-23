/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080db8();                         /* extern */
M2C_UNK func_02080dc8();                         /* extern */
extern u16 data_020ce226;
extern M2C_UNK (*data_020ce24c)(u16);

void func_020821d4(void *arg0) {
    u32 temp_r0;

    func_02080db8(M2C_FIELD(arg0, u16 *, 2));
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02080d70(1);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 4) - 0xA;
    switch (temp_r0) {
        case 1:
        case 2:
        case 3:
            break;
        case 0:
            func_02080d70(8);
            func_02080dc8(9);
            if (data_020ce24c != NULL) {
                data_020ce24c(data_020ce226);
            }
            break;
    }
}
