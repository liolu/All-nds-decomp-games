#include "m2c.h"

M2C_UNK func_020803c8();                         /* extern */
M2C_UNK func_020807b0();            /* extern */
M2C_UNK func_020807c0();   /* extern */
extern s32 data_020af0a4;

s32 func_020748c0(s32 arg0, M2C_UNK arg1) {
    func_020803c8(data_020af0a4);
    func_020807b0(arg1, 8);
    func_020807c0(arg1, 0x64, 0);
    return 0x64;
}
