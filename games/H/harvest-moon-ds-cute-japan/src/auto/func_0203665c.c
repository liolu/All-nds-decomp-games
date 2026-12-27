/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e958();            /* extern */
M2C_UNK func_0202ea44();             /* extern */
extern M2C_UNK data_0215f1a0;
extern M2C_UNK data_0215f1a4;

void func_0203665c(void *arg0) {
    s32 temp_r2;

    func_0202ea44(arg0, 9);
    func_0202e958(arg0, 4, 5);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xBD90) - 1;
    func_0202e958(arg0, *((M2C_UNK *) ((s8 *) &data_0215f1a0 + (temp_r2 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_0215f1a4 + (temp_r2 * 8))));
    if ((s32) M2C_FIELD(arg0, s32 *, 0xBE08) < 2) {
        return;
    }
    func_0202e958(arg0, 6, 0x11);
    func_0202e958(arg0, 5, 0x12);
}
