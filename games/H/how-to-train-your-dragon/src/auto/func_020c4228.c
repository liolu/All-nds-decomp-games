/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c4010();                            /* extern */
M2C_UNK func_020c41f0();                         /* extern */
M2C_UNK func_020c42a0();                            /* extern */
M2C_UNK func_020c4460();                   /* extern */
M2C_UNK func_020cf184();                            /* extern */
M2C_UNK func_020cf238();              /* extern */
s32 func_020cf284();                        /* extern */
extern M2C_UNK data_0210f500;
extern M2C_UNK data_0210f5e0;
extern M2C_UNK func_020c43f0;
extern M2C_UNK func_020c440c;
extern M2C_UNK func_020c4454;

void func_020c4228(void) {
    if (M2C_FIELD(&data_0210f500, s32 *, 8) == 0) {
        M2C_FIELD(&data_0210f500, s32 *, 8) = 1;
        func_020c4010();
        M2C_FIELD(&data_0210f500, s32 *, 0xC) = 0;
        func_020cf184();
        do {

        } while (func_020cf284(0xD, 1) == 0);
        func_020cf238(0xD, &func_020c43f0);
        func_020c42a0();
        func_020cf238(0xD, NULL);
        func_020cf238(0xD, &func_020c440c);
        M2C_FIELD(&data_0210f500, s32 *, 0x18) = 0;
        func_020c4460(&data_0210f5e0);
        func_020cf238(0x11, &func_020c4454);
        func_020c41f0(0);
    }
}
