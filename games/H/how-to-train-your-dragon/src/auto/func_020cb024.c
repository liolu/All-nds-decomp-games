/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc2e4();                    /* extern */
s32 func_020d1d44();                       /* extern */
s32 func_020d2fe4();   /* extern */
extern M2C_UNK data_020fc4d8;
extern M2C_UNK func_020cb088;

void func_020cb024(void) {
    func_020cc2e4(0x80, func_020d1d44(&func_020cb088));
    func_020cc2e4(0x1D, func_020d2fe4(&func_020cb088, M2C_FIELD(&data_020fc4d8, u16 *, 6), M2C_FIELD(&data_020fc4d8, u16 *, 2),
                                      M2C_FIELD(&data_020fc4d8, u16 *, 0), (s32) M2C_FIELD(&data_020fc4d8, u16 *, 4)));
}
