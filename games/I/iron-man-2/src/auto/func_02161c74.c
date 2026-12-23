/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02161a5c();                            /* extern */
M2C_UNK func_02161c0c();                         /* extern */
M2C_UNK func_02161cec();                            /* extern */
M2C_UNK func_02161eac();                   /* extern */
M2C_UNK func_0216b110();                            /* extern */
M2C_UNK func_0216b1c4();              /* extern */
s32 func_0216b210();                        /* extern */
extern M2C_UNK data_021b5874;
extern M2C_UNK data_021b5960;
extern M2C_UNK func_02161e3c;
extern M2C_UNK func_02161e58;
extern M2C_UNK func_02161ea0;

void func_02161c74(void) {
    if (M2C_FIELD(&data_021b5874, s32 *, 8) == 0) {
        M2C_FIELD(&data_021b5874, s32 *, 8) = 1;
        func_02161a5c();
        M2C_FIELD(&data_021b5874, s32 *, 0xC) = 0;
        func_0216b110();
        do {

        } while (func_0216b210(0xD, 1) == 0);
        func_0216b1c4(0xD, &func_02161e3c);
        func_02161cec();
        func_0216b1c4(0xD, NULL);
        func_0216b1c4(0xD, &func_02161e58);
        M2C_FIELD(&data_021b5874, s32 *, 0x18) = 0;
        func_02161eac(&data_021b5960);
        func_0216b1c4(0x11, &func_02161ea0);
        func_02161c0c(0);
    }
}
