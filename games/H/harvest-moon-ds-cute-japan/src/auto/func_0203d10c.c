/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ba90(); /* extern */
extern M2C_UNK data_0218d908;
extern M2C_UNK data_0218d964;
extern M2C_UNK data_0218d97c;

void func_0203d10c(void *arg0) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0xBD9C);
    if (temp_r3 < 5U) {
        func_0202ba90(arg0 + 0x37F8, arg0 + 0x1DA4, 4, 1, &data_0218d964,
                      *((M2C_UNK *) ((s8 *) &data_0218d908 + (temp_r3 * 4))));
        return;
    }
    func_0202ba90(arg0 + 0x37F8, arg0 + 0x1DA4, 4, 1, &data_0218d97c);
}
