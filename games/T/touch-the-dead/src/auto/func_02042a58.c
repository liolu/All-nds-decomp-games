/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02000ffc();                                /* extern */
s32 func_02001e08();                             /* extern */
s32 func_02042b10(); /* extern */
extern M2C_UNK data_020cbe9c;

s32 func_02042a58(void *arg0) {
    if (func_02001e08(M2C_FIELD(arg0, s32 *, 0x12C)) != 0) {
        if (func_02000ffc() != 0) {
            return func_02042b10(arg0, M2C_FIELD(&data_020cbe9c, u16 *, 0), M2C_FIELD(&data_020cbe9c, u16 *, 2), 0, 0x8D, 0x15,
                                 0xC0);
        }
        return func_02042b10(arg0, M2C_FIELD(&data_020cbe9c, u16 *, 0), M2C_FIELD(&data_020cbe9c, u16 *, 2), 0xEB, 0x8D, 0x100,
                             0xC0);
    }
    return 0;
}
