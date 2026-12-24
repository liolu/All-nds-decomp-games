/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019710();                                /* extern */
M2C_UNK func_0201a6b8();                            /* extern */
M2C_UNK func_0201d714();                    /* extern */
s32 func_021015d4();                                /* extern */
extern M2C_UNK data_02178100;

void func_0201d770(s32 arg0) {
    if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
        func_0201d714(arg0, func_02019710());
        return;
    }
    func_0201a6b8();
    func_0201d714(arg0, func_021015d4());
}
