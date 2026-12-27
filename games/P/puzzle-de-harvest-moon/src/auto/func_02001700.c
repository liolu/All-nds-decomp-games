#include "m2c.h"

M2C_UNK func_020011dc();                            /* extern */
s32 func_02001764();                                /* extern */
M2C_UNK func_02002a94();                            /* extern */
s32 func_0204c448();                       /* extern */
extern M2C_UNK data_0205eccc;
extern M2C_UNK data_02067a20;
extern M2C_UNK data_02067dc0;

s32 func_02001700(void) {
    if (func_0204c448(&data_02067dc0) != 0) {
        func_020011dc();
        return 0;
    }
    if (func_02001764() == 0) {
        if (M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *), 0x28) != NULL) {
            M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *), 0x28)(&data_0205eccc);
        }
        func_02002a94();
        return 0;
    }
    return 1;
}
