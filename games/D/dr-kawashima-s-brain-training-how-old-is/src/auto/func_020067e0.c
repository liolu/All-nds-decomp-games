/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02005c5c();
extern s32 data_020d647c;
extern u32 data_020d6484;
extern M2C_UNK func_02006664;
void func_020067e0(void) {
    u32 temp_r1;
    s8 *new_var;
    temp_r1 = *((u32 *) 0x027FFD9C);
    if ((temp_r1 >= 0x02600000U) && (temp_r1 < 0x02800000U)) {
        data_020d6484 = temp_r1;
    } else {
        data_020d6484 = 0;
    }
    if ((data_020d6484 == 0) || (!(func_02005c5c() & 0x40000000))) {
        *((M2C_UNK *) 0x027FFD9C)                                          = (u32) (&func_02006664);
        *((M2C_UNK **) ((new_var = (s8 *) ((void *) 0x027E3000)) + 0xFDC)) = &func_02006664;
    }
    data_020d647c = 0;
}
