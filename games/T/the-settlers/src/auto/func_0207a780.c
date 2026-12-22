#include "m2c.h"

M2C_UNK func_02080368();                         /* extern */
extern s32 data_020af0a4;

s32 func_0207a780(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) M2C_FIELD(arg0, u16 *, 4);
    func_02080368(data_020af0a4);
    return 0x64;
}
