/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002050();                             /* extern */
M2C_UNK func_020259e0();                      /* extern */
M2C_UNK func_0205a3cc();                         /* extern */
extern s32 data_020c1764;

void func_02021594(void *arg0) {
    if (func_02002050(data_020c1764) == 0) {
        func_0205a3cc(arg0 + 0x41C);
        M2C_FIELD(arg0, s32 *, 0x424) = 1;
        M2C_FIELD(arg0, s32 *, 0xC8C) = 2;
        func_020259e0(arg0 + 0x69C);
        func_020259e0(arg0 + 0x69C);
    }
}
