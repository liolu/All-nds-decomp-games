/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020389f0();                            /* extern */
M2C_UNK func_0203e110();              /* extern */
s32 func_0203e348();                       /* extern */
s32 func_0203f350();                       /* extern */
extern M2C_UNK data_021b355c;
extern M2C_UNK data_021b3580;
extern s32 data_021b3588;
extern M2C_UNK data_021b358c;

void func_0203e068(void) {
    func_020389f0();
    if ((func_0203e348(&data_021b3580) == 0) && (func_0203f350(&data_021b3580) == 0) &&
        (M2C_FIELD(&data_021b355c, s32 *, 0x2C) != 0xE)) {
        func_0203e110(data_021b3588, &data_021b358c);
    }
}
