/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200b4f0();                         /* extern */
s32 func_0200c3cc();                  /* extern */
M2C_UNK func_020ab084(); /* extern */
extern M2C_UNK data_020c20fc;
extern M2C_UNK data_020c2104;
extern M2C_UNK data_021a2760;

void func_02042e48(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if (func_0200b4f0(arg1) > 1) {
        func_020ab084(arg0, &data_020c20fc, arg1, func_0200c3cc(&data_021a2760, arg2 + 0x11));
        return;
    }
    func_020ab084(arg0, &data_020c2104, arg1, func_0200c3cc(&data_021a2760, arg2 + 0x11));
}
