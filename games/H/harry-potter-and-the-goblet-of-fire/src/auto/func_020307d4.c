/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200c814();                       /* extern */
extern s32 data_020f1ef4;
extern s32 data_020f1f00;
extern M2C_UNK func_02030838;

void func_020307d4(void *arg0) {
    s32 temp_r0;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = (s32) temp_r1;
        }
        data_020f1f00 = 0xA;
        return;
    }
    temp_r0 = func_0200c814(&func_02030838);
    if (temp_r0 != 0) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = temp_r0;
        }
        data_020f1f00 = 0xA;
        return;
    }
    data_020f1f00 = 1;
}
