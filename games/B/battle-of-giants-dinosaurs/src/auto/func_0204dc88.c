/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041bf8();                            /* extern */
M2C_UNK func_02041cac();              /* extern */
s32 func_02041cf8();                        /* extern */
M2C_UNK func_0204da70();                            /* extern */
M2C_UNK func_0204dc50();                         /* extern */
M2C_UNK func_0204dd00();                            /* extern */
M2C_UNK func_0204dec0();                   /* extern */
extern M2C_UNK data_020cbd60;
extern M2C_UNK data_020cbe40;
extern M2C_UNK func_0204de50;
extern M2C_UNK func_0204de6c;
extern M2C_UNK func_0204deb4;

void func_0204dc88(void) {
    if (M2C_FIELD(&data_020cbd60, s32 *, 8) == 0) {
        M2C_FIELD(&data_020cbd60, s32 *, 8) = 1;
        func_0204da70();
        M2C_FIELD(&data_020cbd60, s32 *, 0xC) = 0;
        func_02041bf8();
        do {

        } while (func_02041cf8(0xD, 1) == 0);
        func_02041cac(0xD, &func_0204de50);
        func_0204dd00();
        func_02041cac(0xD, NULL);
        func_02041cac(0xD, &func_0204de6c);
        M2C_FIELD(&data_020cbd60, s32 *, 0x18) = 0;
        func_0204dec0(&data_020cbe40);
        func_02041cac(0x11, &func_0204deb4);
        func_0204dc50(0);
    }
}
