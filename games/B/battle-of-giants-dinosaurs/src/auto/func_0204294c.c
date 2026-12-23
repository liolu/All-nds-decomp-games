/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_02042a24();                      /* extern */
M2C_UNK func_02042ab8();                      /* extern */
extern void *data_020c4588;

void func_0204294c(void) {
    s32 temp_r6;
    void *temp_r5;

    temp_r6 = func_0203ffe0();
loop_1:
    temp_r5 = data_020c4588;
    if (temp_r5 != NULL) {
        data_020c4588 = M2C_FIELD(temp_r5, void **, 4);
        func_02042ab8(temp_r5);
        func_02042a24(temp_r5);
        goto loop_1;
    }
    func_0203fff4(temp_r6);
}
