/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02050d70();                            /* extern */
M2C_UNK func_02050f50();                         /* extern */
M2C_UNK func_02051000();                            /* extern */
M2C_UNK func_020511c0();                   /* extern */
M2C_UNK func_02057300();                            /* extern */
M2C_UNK func_020573b4();              /* extern */
s32 func_02057400();                        /* extern */
extern M2C_UNK data_020b2580;
extern M2C_UNK data_020b2660;
extern M2C_UNK func_02051150;
extern M2C_UNK func_0205116c;
extern M2C_UNK func_020511b4;

void func_02050f88(void) {
    if (M2C_FIELD(&data_020b2580, s32 *, 8) == 0) {
        M2C_FIELD(&data_020b2580, s32 *, 8) = 1;
        func_02050d70();
        M2C_FIELD(&data_020b2580, s32 *, 0xC) = 0;
        func_02057300();
        do {

        } while (func_02057400(0xD, 1) == 0);
        func_020573b4(0xD, &func_02051150);
        func_02051000();
        func_020573b4(0xD, NULL);
        func_020573b4(0xD, &func_0205116c);
        M2C_FIELD(&data_020b2580, s32 *, 0x18) = 0;
        func_020511c0(&data_020b2660);
        func_020573b4(0x11, &func_020511b4);
        func_02050f50(0);
    }
}
