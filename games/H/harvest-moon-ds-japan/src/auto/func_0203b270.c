/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029ab0(); /* extern */
extern M2C_UNK data_021860f8;
extern M2C_UNK data_02186154;
extern M2C_UNK data_0218616c;

void func_0203b270(void *arg0) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0xBAB0);
    if (temp_r3 < 5U) {
        func_02029ab0(arg0 + 0x37F8, arg0 + 0x1DA4, 4, 1, &data_02186154,
                      *((M2C_UNK *) ((s8 *) &data_021860f8 + (temp_r3 * 4))));
        return;
    }
    func_02029ab0(arg0 + 0x37F8, arg0 + 0x1DA4, 4, 1, &data_0218616c);
}
