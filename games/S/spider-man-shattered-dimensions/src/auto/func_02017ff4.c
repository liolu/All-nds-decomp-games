/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

void *func_02009500();                      /* extern */
M2C_UNK func_020183a4();                      /* extern */
M2C_UNK func_02039f18();                      /* extern */
M2C_UNK func_02104cb0(); /* extern */
extern M2C_UNK data_02127aa8;
extern M2C_UNK func_02018048;
extern M2C_UNK func_02018060;

void *func_02017ff4(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127aa8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    temp_r0                        = func_02009500(0x7C, 0);
    if (temp_r0 != NULL) {
        func_02104cb0(temp_r0, 3, 0x20, &func_02018048, &func_02018060);
        M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x64) = 0;
        func_02039f18(temp_r0 + 0x68);
        func_020183a4(temp_r0 + 0x78);
    }
    M2C_FIELD(arg0, void **, 0xC) = temp_r0;
    return arg0;
}
