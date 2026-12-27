#include "m2c.h"

M2C_UNK func_020d2c90();        /* extern */
s32 func_020d6cf0();                                /* extern */
s32 func_020ec6e4();                /* extern */
extern M2C_UNK data_02150ef8;
extern M2C_UNK data_02150f48;
extern s32 data_0227e234;
extern M2C_UNK func_020be0e8;
extern M2C_UNK func_020be3e8;

void func_020d30c4(void) {
    s32 temp_r0;

    data_0227e234 = func_020ec6e4(0xC0, 4);
    func_020d2c90(&data_02150f48, &func_020be3e8);
    temp_r0 = func_020d6cf0();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020d2c90(M2C_FIELD(&data_02150ef8, M2C_UNK **, 0), &func_020be0e8);
            return;
        case 1:
            func_020d2c90(M2C_FIELD(&data_02150ef8, M2C_UNK **, 4), &func_020be0e8);
            return;
    }
}
