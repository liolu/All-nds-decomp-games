/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02081010();                            /* extern */
s32 func_02081e50();                                /* extern */
M2C_UNK func_02081f7c();                            /* extern */
s32 func_0208f9d4();   /* extern */
extern M2C_UNK (*data_020ce25c)(u16, M2C_UNK *);
extern u16 data_020d00a0;
extern M2C_UNK data_020d00a2;
extern M2C_UNK func_02081e84;

void func_02081ec8(u16 arg0) {
    s32 temp_r0;
    u16 var_r4;

    var_r4  = arg0;
    temp_r0 = func_02081e50();
    if (temp_r0 != 0) {
        if (!((1 << (var_r4 - 1)) & temp_r0)) {
        loop_3:
            var_r4 += 1;
            if ((u32) var_r4 > 0xEU) {
                func_02080d70(6);
                if (data_020ce25c != NULL) {
                    data_020ce25c(data_020d00a0, &data_020d00a2);
                } else {
                    func_02081f7c();
                }
                func_02081010();
                return;
            }
            if ((1 << (var_r4 - 1)) & temp_r0) {
                goto block_9;
            }
            goto loop_3;
        }
    block_9:
        if (func_0208f9d4(&func_02081e84, 3, 0x11, var_r4, 0x1E) == 2) {
            func_02080d70(5);
            return;
        }
        func_02080d70(1);
    }
}
