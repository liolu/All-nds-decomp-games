/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053330();              /* extern */
M2C_UNK func_02053bdc();                      /* extern */
M2C_UNK func_0205a318();                      /* extern */
s32 func_0205a394();                                /* extern */
M2C_UNK func_0205a56c();                      /* extern */
M2C_UNK func_0205b26c();                      /* extern */
u32 func_0205b2c4();                          /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b7c;

void func_0205a290(void *arg0) {
    u32 temp_r5;
    u8 temp_r1;
    void **temp_r0;

    if (func_0205a394() != 0) {
        if (M2C_FIELD(&data_021e1b7c, u8 *, 4) == 0) {
            func_02053330(&data_021e1a3c, 2);
        }
        func_0205b26c(arg0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x80);
    if (((func_0205b2c4(arg0) > temp_r5) || ((s32) M2C_FIELD(arg0, s32 *, 0xA4) < 0)) && (M2C_FIELD(arg0, u8 *, 0x6D) != 0)) {
        func_0205a56c(arg0);
    } else {
        temp_r0 = M2C_FIELD(arg0, void ***, 0xDC);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32), 0x20)(temp_r0, 0);
        }
    }
    func_02053bdc(arg0);
    func_0205a318(arg0);
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x10D);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x10D) = (u8) (temp_r1 - 1);
    }
}
