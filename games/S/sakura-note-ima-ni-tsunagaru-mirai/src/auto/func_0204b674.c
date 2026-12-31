#include "m2c.h"

s32 func_0202abf8();
s32 func_02045498();
s32 func_01ffebd8();
void func_0202ae80();
extern M2C_UNK data_021c0648;

s32 func_0204b674(s32 arg0) {
    s32 temp_r0;

    if (func_0202abf8(arg0, 1) != 0) {
        temp_r0 = func_0202abf8(arg0, 0);
        if (func_02045498(&data_021c0648, temp_r0) != 0) {
            do {
                func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            } while (func_02045498(&data_021c0648, temp_r0) != 0);
        }
        func_0202ae80(arg0, 0);
    } else {
        func_0202ae80(arg0, func_02045498(&data_021c0648, func_0202abf8(arg0, 0)));
    }
    return 1;
}
