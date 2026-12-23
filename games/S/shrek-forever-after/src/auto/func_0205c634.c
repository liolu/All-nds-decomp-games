/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020581a0();                       /* extern */
extern M2C_UNK data_02110660;
extern M2C_UNK data_0211066c;
extern M2C_UNK data_02110674;
extern M2C_UNK data_02110680;
extern M2C_UNK data_02110688;
extern M2C_UNK data_02110690;

s32 func_0205c634(u32 *arg0) {
    u32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {
        case 5:
            return func_020581a0(&data_02110660);
        case 6:
            return func_020581a0(&data_0211066c);
        case 7:
            return func_020581a0(&data_02110674);
        case 8:
            return func_020581a0(&data_02110680);
        case 9:
            return func_020581a0(&data_02110688);
        case 10:
            return func_020581a0(&data_02110690);
        default:
            return -1;
    }
}
