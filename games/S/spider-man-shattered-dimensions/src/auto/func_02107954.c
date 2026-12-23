/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02107740();                            /* extern */
M2C_UNK func_021078ec();                         /* extern */
M2C_UNK func_021079cc();                            /* extern */
M2C_UNK func_02107b88();                   /* extern */
M2C_UNK func_0210fa0c();                            /* extern */
M2C_UNK func_0210fabc();              /* extern */
s32 func_0210fb08();                        /* extern */
extern M2C_UNK data_02164674;
extern M2C_UNK data_02164760;
extern M2C_UNK func_02107b18;
extern M2C_UNK func_02107b34;
extern M2C_UNK func_02107b7c;

void func_02107954(void) {
    if (M2C_FIELD(&data_02164674, s32 *, 8) == 0) {
        M2C_FIELD(&data_02164674, s32 *, 8) = 1;
        func_02107740();
        M2C_FIELD(&data_02164674, s32 *, 0xC) = 0;
        func_0210fa0c();
        do {

        } while (func_0210fb08(0xD, 1) == 0);
        func_0210fabc(0xD, &func_02107b18);
        func_021079cc();
        func_0210fabc(0xD, NULL);
        func_0210fabc(0xD, &func_02107b34);
        M2C_FIELD(&data_02164674, s32 *, 0x18) = 0;
        func_02107b88(&data_02164760);
        func_0210fabc(0x11, &func_02107b7c);
        func_021078ec(0);
    }
}
