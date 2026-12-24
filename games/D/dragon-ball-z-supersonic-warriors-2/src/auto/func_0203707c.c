/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002350(M2C_UNK *);                   /* extern */
M2C_UNK func_0200236c(s32, M2C_UNK *);              /* extern */
s32 func_0203f370(s32);                             /* extern */
extern u8 data_020d605c;
extern M2C_UNK data_020d6070;
extern M2C_UNK data_020d6090;

void func_0203707c(void) {
    s32 temp_r0;

    temp_r0 = data_020d605c & 1;
    if (temp_r0 != 0) {
        func_0200236c(func_0203f370(temp_r0), &data_020d6090);
    }
    if (data_020d605c & 2) {
        func_02002350(&data_020d6070);
    }
    data_020d605c = 0;
}
