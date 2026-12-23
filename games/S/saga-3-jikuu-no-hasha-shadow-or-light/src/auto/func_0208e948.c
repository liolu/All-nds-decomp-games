/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204e2c4();                             /* extern */
M2C_UNK func_02059f50();                            /* extern */
s32 func_02059fbc();             /* extern */
M2C_UNK func_0208e280();                   /* extern */
extern M2C_UNK data_02124bdc;
extern M2C_UNK data_02124bfc;
extern M2C_UNK data_02124c20;
extern M2C_UNK data_02148098;

s32 func_0208e948(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        M2C_FIELD(arg0, u8 *, 4) = 1U;
        temp_r0                  = func_0204e2c4(0x84);
        if (temp_r0 != 0) {
            func_02059f50();
        }
        M2C_FIELD(arg0, s32 *, 8) = temp_r0;
        if (func_02059fbc(temp_r0, &data_02124bdc, 1) == 0) {
            return 0;
        }
        temp_r0_2 = func_0204e2c4(0x84);
        if (temp_r0_2 != 0) {
            func_02059f50();
        }
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
        if (func_02059fbc(temp_r0_2, &data_02124bfc, 1) == 0) {
            return 0;
        }
        temp_r0_3 = func_0204e2c4(0x84);
        if (temp_r0_3 != 0) {
            func_02059f50();
        }
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_3;
        if (func_02059fbc(temp_r0_3, &data_02124c20, 0) == 0) {
            return 0;
        }
        func_0208e280(&data_02148098);
        return 1;
    }
    return 0;
}
