/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c9b8();            /* extern */
M2C_UNK func_0202caac();             /* extern */
extern M2C_UNK data_021579f8;
extern M2C_UNK data_021579fc;

void func_0203460c(void *arg0) {
    s32 temp_r2;

    func_0202caac(arg0, 9);
    func_0202c9b8(arg0, 4, 5);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xBAA4) - 1;
    func_0202c9b8(arg0, *((M2C_UNK *) ((s8 *) &data_021579f8 + (temp_r2 * 8))),
                  *((M2C_UNK *) ((s8 *) &data_021579fc + (temp_r2 * 8))));
    if ((s32) M2C_FIELD(arg0, s32 *, 0xBB1C) < 2) {
        return;
    }
    func_0202c9b8(arg0, 6, 0x11);
    func_0202c9b8(arg0, 5, 0x12);
}
