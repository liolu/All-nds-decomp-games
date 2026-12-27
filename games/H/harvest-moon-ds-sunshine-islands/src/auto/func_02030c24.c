#include "m2c.h"

M2C_UNK func_02030724();                         /* extern */
M2C_UNK func_02071704();                            /* extern */
extern M2C_UNK data_020f578c;

void func_02030c24(void *arg0) {
    func_02030724(*((M2C_UNK *) ((s8 *) &data_020f578c + (M2C_FIELD(arg0, s32 *, 0x18) * 4))));
    func_02071704();
}
