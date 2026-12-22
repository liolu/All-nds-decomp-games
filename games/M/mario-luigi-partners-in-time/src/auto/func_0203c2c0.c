/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039f58();                   /* extern */
M2C_UNK func_0203ca18();                            /* extern */
M2C_UNK func_0203cbe0();                            /* extern */
extern s32 data_02063040;
extern M2C_UNK data_02063044;

void func_0203c2c0(void) {
    if (data_02063040 != 0) {
        return;
    }
    data_02063040 = 1;
    func_02039f58(&data_02063044);
    func_0203ca18();
    func_0203cbe0();
}
