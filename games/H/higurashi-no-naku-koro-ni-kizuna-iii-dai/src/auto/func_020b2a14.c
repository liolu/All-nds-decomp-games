#include "m2c.h"

void func_020bc5bc();
void func_020b2a14(void *arg0) {
    u16 *temp_r4;
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;

    temp_r4 = M2C_FIELD(arg0, u16 **, 0xC);
    temp_r1 = *temp_r4;
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x0:
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0x3CU;
            *temp_r4 += 1;
        /* fallthrough */
        case 0x1:
            temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_2 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_2 - 1);
                return;
            }
            *temp_r4 += 1;
        case 0x2:
            *temp_r4 = 0xA;
        case 0xA:
            func_020bc5bc(0xB4);
            *temp_r4 += 1;
        case 0xB:
            if (M2C_FIELD(arg0, u8 *, 0x1CA) != 0) {
                return;
            }
            *temp_r4 = 0x14;
        case 0x14:
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0x3CU;
            *temp_r4 += 1;
        case 0x15:
            temp_r1_3 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_3 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_3 - 1);
                return;
            }
            *temp_r4 += 1;
        case 0x16:
            *temp_r4 = 0x2710;
        case 0x2710:
            M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
            return;
    }
}
