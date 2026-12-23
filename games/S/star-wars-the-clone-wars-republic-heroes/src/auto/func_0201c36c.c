/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201c434();                         /* extern */
M2C_UNK func_0201d104();                   /* extern */
M2C_UNK func_02066bc0();                   /* extern */
M2C_UNK func_020693f8();                         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
extern s32 data_020ad910;
extern M2C_UNK data_020ad920;
extern M2C_UNK data_020ba0b8;
extern s32 data_020ba104;

void func_0201c36c(void) {
    s32 temp_r4;

    func_02066bc0(&data_020ba0b8);
    func_0201d104(&data_020ad920);
    func_020693f8(data_020ba104);
    temp_r4 = data_020ad910;
    if (temp_r4 != 0) {
        func_0201c434(temp_r4);
        func_0206ab7c(temp_r4);
    }
    data_020ad910 = 0;
}
