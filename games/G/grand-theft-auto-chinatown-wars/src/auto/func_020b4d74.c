/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012600();                   /* extern */
M2C_UNK func_020b4850();                 /* extern */
M2C_UNK func_020b4860();                 /* extern */
extern M2C_UNK data_021818e4;

void func_020b4d74(void *arg0, u32 arg1, u32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        func_02012600(&data_021818e4);
        if (arg1 < arg2) {
            func_020b4860(arg0, arg2 - arg1);
        } else if (arg1 > arg2) {
            func_020b4850(arg0, arg1 - arg2);
        }
        if (arg1 > arg2) {
            M2C_FIELD(arg0, u32 *, 8) = arg1;
        }
    }
}
