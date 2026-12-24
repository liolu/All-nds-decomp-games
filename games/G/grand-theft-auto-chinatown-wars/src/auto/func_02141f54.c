/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137c4c();                            /* extern */
M2C_UNK func_02137d00();              /* extern */
s32 func_02137d4c();                        /* extern */
M2C_UNK func_02141d3c();                            /* extern */
M2C_UNK func_02141f1c();                         /* extern */
M2C_UNK func_02141fcc();                            /* extern */
M2C_UNK func_0214218c();                   /* extern */
extern M2C_UNK data_021fcbe0;
extern M2C_UNK data_021fccc0;
extern M2C_UNK func_0214211c;
extern M2C_UNK func_02142138;
extern M2C_UNK func_02142180;

void func_02141f54(void) {
    if (M2C_FIELD(&data_021fcbe0, s32 *, 8) == 0) {
        M2C_FIELD(&data_021fcbe0, s32 *, 8) = 1;
        func_02141d3c();
        M2C_FIELD(&data_021fcbe0, s32 *, 0xC) = 0;
        func_02137c4c();
        do {

        } while (func_02137d4c(0xD, 1) == 0);
        func_02137d00(0xD, &func_0214211c);
        func_02141fcc();
        func_02137d00(0xD, NULL);
        func_02137d00(0xD, &func_02142138);
        M2C_FIELD(&data_021fcbe0, s32 *, 0x18) = 0;
        func_0214218c(&data_021fccc0);
        func_02137d00(0x11, &func_02142180);
        func_02141f1c(0);
    }
}
