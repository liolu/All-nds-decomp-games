/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02116610();                            /* extern */
M2C_UNK func_021166c4();              /* extern */
s32 func_02116710();                        /* extern */
M2C_UNK func_021204e4();                            /* extern */
M2C_UNK func_021206c4();                         /* extern */
M2C_UNK func_02120774();                            /* extern */
M2C_UNK func_02120934();                   /* extern */
extern M2C_UNK data_021704a0;
extern M2C_UNK data_02170580;
extern M2C_UNK func_021208c4;
extern M2C_UNK func_021208e0;
extern M2C_UNK func_02120928;

void func_021206fc(void) {
    if (M2C_FIELD(&data_021704a0, s32 *, 8) == 0) {
        M2C_FIELD(&data_021704a0, s32 *, 8) = 1;
        func_021204e4();
        M2C_FIELD(&data_021704a0, s32 *, 0xC) = 0;
        func_02116610();
        do {

        } while (func_02116710(0xD, 1) == 0);
        func_021166c4(0xD, &func_021208c4);
        func_02120774();
        func_021166c4(0xD, NULL);
        func_021166c4(0xD, &func_021208e0);
        M2C_FIELD(&data_021704a0, s32 *, 0x18) = 0;
        func_02120934(&data_02170580);
        func_021166c4(0x11, &func_02120928);
        func_021206c4(0);
    }
}
