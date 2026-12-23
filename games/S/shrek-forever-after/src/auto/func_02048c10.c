/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042ce8();                            /* extern */
M2C_UNK func_02048cb8();              /* extern */
s32 func_02048efc();                       /* extern */
s32 func_0204a0bc();                       /* extern */
extern M2C_UNK data_0214668c;
extern M2C_UNK data_021466b4;
extern s32 data_021466bc;
extern M2C_UNK data_021466c0;

void func_02048c10(void) {
    func_02042ce8();
    if ((func_02048efc(&data_021466b4) == 0) && (func_0204a0bc(&data_021466b4) == 0) &&
        (M2C_FIELD(&data_0214668c, s32 *, 0x30) != 0x14)) {
        func_02048cb8(data_021466bc, &data_021466c0);
    }
}
