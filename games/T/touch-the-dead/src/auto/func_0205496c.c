/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020544cc();                         /* extern */
u16 func_02088944();                                /* extern */
M2C_UNK func_0208899c();                         /* extern */
M2C_UNK func_0208a1b4();                            /* extern */
M2C_UNK func_0208e6d8();                            /* extern */
extern u16 data_020ac56c;
extern s32 data_020cbeac;

s32 func_0205496c(s32 arg0) {
    u16 temp_r0;

    if (data_020ac56c == 0xFFFF) {
        func_0208e6d8();
        temp_r0 = func_02088944();
        if (temp_r0 == -3U) {
            func_0208a1b4();
        }
        data_020ac56c = temp_r0;
        func_020544cc(arg0);
        if (data_020cbeac != 0) {
            func_0208899c(data_020ac56c);
        }
    }
    if (data_020cbeac != 0) {
        return 1;
    }
    return 0;
}
