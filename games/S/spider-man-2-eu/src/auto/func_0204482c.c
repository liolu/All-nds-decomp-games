/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020447a4();                      /* extern */
M2C_UNK func_020448a8();                            /* extern */
extern M2C_UNK data_0212729c;
extern M2C_UNK data_021272b0;
extern M2C_UNK data_021272c4;

void func_0204482c(void *arg0) {
    func_020448a8();
    M2C_FIELD(arg0, s32 *, 0xB10)      = (s32) (arg0 + 0x8C);
    M2C_FIELD(arg0, M2C_UNK **, 0xB18) = &data_0212729c;
    M2C_FIELD(arg0, void **, 0xB1C)    = (void *) (arg0 + 0x980);
    M2C_FIELD(arg0, M2C_UNK **, 0xB24) = &data_021272b0;
    M2C_FIELD(arg0, void **, 0xB28)    = (void *) (arg0 + 0xA74);
    M2C_FIELD(arg0, M2C_UNK **, 0xB30) = &data_021272c4;
    M2C_FIELD(arg0, s16 *, 0x16B0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x16B4)     = 0;
    M2C_FIELD(arg0, s32 *, 0x16AC)     = 8;
    func_020447a4(arg0);
}
