/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002050();                             /* extern */
M2C_UNK func_02020de4();                 /* extern */
M2C_UNK func_020259e0();                      /* extern */
M2C_UNK func_020262e0();                         /* extern */
M2C_UNK func_0205a3cc();                      /* extern */
M2C_UNK func_0205a3e4();                         /* extern */
extern M2C_UNK data_020a90e0;
extern s32 data_020c1764;
extern M2C_UNK data_020c1bf0;

void func_020214f4(void *arg0) {
    if ((func_02002050(data_020c1764) == 0) && (M2C_FIELD(&data_020c1bf0, s32 *, 4) == 0)) {
        func_0205a3e4(arg0 + 0x41C);
        func_0205a3e4(arg0 + 0x428);
        func_020262e0(arg0 + 0xC1C);
        if (M2C_FIELD(arg0, s32 *, 0x424) == 2) {
            M2C_FIELD(arg0, s32 *, 0x424) = 0;
            func_02020de4(arg0, *((M2C_UNK *) ((s8 *) &data_020a90e0 + (M2C_FIELD(arg0, s32 *, 0x660) * 4))));
            func_0205a3cc(arg0 + 0x428);
            M2C_FIELD(arg0, s32 *, 0x430) = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x430) == 2) {
            M2C_FIELD(arg0, s32 *, 0x430) = 0;
            M2C_FIELD(arg0, s32 *, 0xC8C) = 2;
            func_020259e0(arg0 + 0x69C);
        }
    }
}
