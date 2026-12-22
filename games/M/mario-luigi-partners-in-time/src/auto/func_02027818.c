/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0202f4e0();                    /* extern */
M2C_UNK func_0202f578();       /* extern */
extern M2C_UNK data_0205ad44;
extern s32 data_0205ad58;

void func_02027818(s32 arg0) {
    if (((M2C_FIELD(&data_0205ad44, s16 *, 0) == arg0) || (arg0 < 0)) && (func_0202f4e0(data_0205ad58, 0) != 0)) {
        func_0202f578(data_0205ad58, 0, 4);
    }
    if ((M2C_FIELD(&data_0205ad44, s16 *, 2) != arg0) && (arg0 >= 0)) {
        return;
    }
    if (func_0202f4e0(data_0205ad58, 1) == 0) {
        return;
    }
    func_0202f578(data_0205ad58, 1, 4);
}
