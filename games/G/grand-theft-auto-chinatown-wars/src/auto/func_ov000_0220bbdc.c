/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aaeec();                  /* extern */
M2C_UNK func_ov000_0220bc04();                      /* extern */
M2C_UNK func_ov000_0220bc08();           /* extern */
extern M2C_UNK data_021ebfe3;

void func_ov000_0220bbdc(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    func_ov000_0220bc04();
    func_ov000_0220bc08(arg0, arg2);
    M2C_FIELD(arg0, s8 *, 0x10) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = func_020aaeec(&data_021ebfe3, arg1);
}
