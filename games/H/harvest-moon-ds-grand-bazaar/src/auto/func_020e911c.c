#include "m2c.h"

M2C_UNK func_020e8b7c();                            /* extern */
s32 func_020e9170();                                /* extern */
M2C_UNK func_020e9af0();                            /* extern */
extern M2C_UNK data_02151f2c;
extern M2C_UNK (*data_0227e344)(M2C_UNK, M2C_UNK *);

void func_020e911c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b7c();
        func_020e9af0();
        return;
    }
    if (func_020e9170() != 0) {
        return;
    }
    if (data_0227e344 != NULL) {
        data_0227e344(0x08000000, &data_02151f2c);
    }
    func_020e9af0();
}
