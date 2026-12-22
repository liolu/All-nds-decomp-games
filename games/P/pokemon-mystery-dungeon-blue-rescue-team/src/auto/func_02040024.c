/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202b618();                      /* extern */
extern void *data_020e05a0;

void func_02040024(void) {
    s32 temp_r1;

    func_0202b618(data_020e05a0 + 0x60);
    temp_r1 = M2C_FIELD(data_020e05a0, s32 *, 0);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(M2C_FIELD(data_020e05a0, void **, 0x5C), void **, 0x14) = (void *) (data_020e05a0 + 0xC0);
            M2C_FIELD(data_020e05a0, s8 *, 0xC0)                              = (s8) M2C_FIELD(data_020e05a0, s16 *, 0x48);
            M2C_FIELD(data_020e05a0, s8 *, 0xC1)                              = (s8) M2C_FIELD(data_020e05a0, s16 *, 0x46);
            M2C_FIELD(data_020e05a0, s8 *, 0xC2)                              = 0x10;
            M2C_FIELD(data_020e05a0, s8 *, 0xC3)                              = 0;
            func_02017d34();
            func_02015f40(data_020e05a0 + 0x60, 1, 1);
            return;
        case 1:
            func_02017d34();
            func_02015f40(data_020e05a0 + 0x60, 1, 1);
            return;
    }
}
