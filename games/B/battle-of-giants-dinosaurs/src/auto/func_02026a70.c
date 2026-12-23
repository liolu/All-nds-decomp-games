/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020125bc();                 /* extern */
extern M2C_UNK data_020a923c;

void func_02026a70(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_020125bc(arg0 + 4, *((M2C_UNK *) ((s8 *) &data_020a923c + (arg1 * 4))));
}
