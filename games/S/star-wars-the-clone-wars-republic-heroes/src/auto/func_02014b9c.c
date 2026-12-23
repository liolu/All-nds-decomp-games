/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02081de0();                    /* extern */
extern M2C_UNK data_0208b678;

void func_02014b9c(void *arg0, s32 arg1) {
    func_02081de0(M2C_FIELD(arg0, s32 *, 0x250), *((M2C_UNK *) ((s8 *) &data_0208b678 + (arg1 * 4))));
}
