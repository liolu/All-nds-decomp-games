#include "m2c.h"

M2C_UNK func_0202c9b8(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02186590;
extern M2C_UNK data_0218659c;
extern M2C_UNK data_021865a4;
extern M2C_UNK data_021865b0;
extern void *data_021cba20;

void func_020318dc(s32 arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(data_021cba20, u8 *, 0x8e60);
    if (temp_r1 == 2) {
        func_0202c9b8(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_02186590);
    } else if (temp_r1 == 3) {
        func_0202c9b8(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_0218659c);
    } else if (temp_r1 == 4) {
        func_0202c9b8(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_021865a4);
    } else if (temp_r1 == 5) {
        func_0202c9b8(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_021865a4);
    } else if (temp_r1 == 1) {
        func_0202c9b8(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_021865b0);
    }
}
