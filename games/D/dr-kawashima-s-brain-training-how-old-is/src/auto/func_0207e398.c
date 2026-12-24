/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207e2b8();                                /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s16 data_020e0640;
extern s16 data_020e064c;
extern s32 data_020e0670;
extern M2C_UNK data_020e06c0;

s32 func_0207e398(s32 arg0, void *arg1, s16 arg2) {
    func_0207eaf4(2);
    data_020e0670                         = arg0;
    data_020e064c                         = arg2;
    M2C_FIELD(&data_020e06c0, s16 *, 4)   = 0;
    data_020e0640                         = 0;
    M2C_FIELD(&data_020e06c0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(&data_020e06c0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(&data_020e06c0, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (func_0207e2b8() != 0) {
        return 1;
    }
    func_0207eaf4(9);
    return 0;
}
