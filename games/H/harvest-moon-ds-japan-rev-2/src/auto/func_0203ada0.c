/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020298c4(); /* extern */
extern M2C_UNK data_021844f8;
extern M2C_UNK data_02184554;
extern M2C_UNK data_0218456c;

void func_0203ada0(void *arg0) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0xBAB0);
    if (temp_r3 < 5U) {
        func_020298c4(arg0 + 0x37F8, arg0 + 0x1DA4, 4, 1, &data_02184554,
                      *((M2C_UNK *) ((s8 *) &data_021844f8 + (temp_r3 * 4))));
        return;
    }
    func_020298c4(arg0 + 0x37F8, arg0 + 0x1DA4, 4, 1, &data_0218456c);
}
