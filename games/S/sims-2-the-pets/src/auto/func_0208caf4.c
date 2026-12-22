/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                     /* extern */
M2C_UNK func_020768e8();                 /* extern */
M2C_UNK func_020ae224();                      /* extern */
extern M2C_UNK data_02139d3c;

void func_0208caf4(void *arg0) {
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0) == 0) {
        func_020768e8(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x387C) = -1;
    M2C_FIELD(arg0, s32 *, 0x3880) = 0;
    M2C_FIELD(arg0, s32 *, 0x3884) = 0;
    M2C_FIELD(arg0, s32 *, 0x3E0C) = 1;
    func_020ae224(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80);
    M2C_FIELD(arg0, s16 *, 0x388C) = 0;
    M2C_FIELD(arg0, s16 *, 0x3890) = 0;
}
