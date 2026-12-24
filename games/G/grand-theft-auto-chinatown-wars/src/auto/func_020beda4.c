/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a5f40();                 /* extern */
M2C_UNK func_020bee00();                 /* extern */
M2C_UNK func_020bf230();         /* extern */
M2C_UNK func_020bf858();    /* extern */
M2C_UNK func_020bf9f0();         /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c0730();              /* extern */
extern M2C_UNK data_021ebfe9;

void func_020beda4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 1) = arg1;
    if (arg1 != 0) {
        func_020bf858(&data_021ebfe9, 0, 0, 0);
        func_020c0730(&data_021ebfe9, 1);
        func_020bf9f0(&data_021ebfe9, 0, 0);
        func_020bee00(arg0, 1);
        func_020bfa7c(&data_021ebfe9, 0);
        func_020bf230(&data_021ebfe9, 0, 0);
        func_020a5f40(arg0, 0);
        return;
    }
    func_020bfa7c(&data_021ebfe9, 1);
}
