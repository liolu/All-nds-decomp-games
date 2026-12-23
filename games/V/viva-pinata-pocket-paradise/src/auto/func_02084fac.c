/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02085190();                            /* extern */
M2C_UNK func_020854a4();                            /* extern */
M2C_UNK func_02085d2c();                            /* extern */
M2C_UNK func_0208cff8();                            /* extern */
M2C_UNK func_020904ac();                   /* extern */
M2C_UNK func_020904bc();                   /* extern */
extern M2C_UNK data_020ced80;
extern M2C_UNK data_020ced90;
extern M2C_UNK data_020ced9c;
extern M2C_UNK func_020850c8;
extern M2C_UNK func_020850f0;

void func_02084fac(void) {
    if (M2C_FIELD(&data_020ced80, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_020ced80, s32 *, 0xC) = 1;
        func_0208cff8();
        M2C_FIELD(&data_020ced80, M2C_UNK **, 0x10) = &func_020850c8;
        M2C_FIELD(&data_020ced80, s32 *, 0x14)      = 0;
        M2C_FIELD(&data_020ced80, M2C_UNK **, 0x1C) = &func_020850f0;
        M2C_FIELD(&data_020ced80, s32 *, 0x20)      = 0;
        func_020904ac(&data_020ced90);
        func_020904bc(&data_020ced9c);
        func_02085190();
        func_02085d2c();
        func_020854a4();
        M2C_FIELD(&data_020ced80, s8 *, 0)  = -1;
        M2C_FIELD(&data_020ced80, s32 *, 4) = 1;
    }
}
