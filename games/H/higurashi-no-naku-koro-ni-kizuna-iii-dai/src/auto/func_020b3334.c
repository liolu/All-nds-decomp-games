#include "m2c.h"

void func_020bc5bc();
s32 func_020a9580();
void func_020a9eb4();
s32 func_0208a1b0();
void func_020bc57c();
extern M2C_UNK data_020f9508;

void func_020b3334(void *arg0) {
    u16 *temp_r4;
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;
    u16 temp_r1_4;

    temp_r4 = M2C_FIELD(arg0, u16 **, 0x18);
    temp_r1 = *temp_r4;
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x0:
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0x1EU;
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
            func_020bc5bc(0x78);
            *temp_r4 += 1;
        case 0xB:
            if (func_020a9580() != 0) {
                return;
            }
            func_020a9eb4(&data_020f9508, 0);
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0U;
            *temp_r4 += 1;
        case 0xC:
            temp_r1_3 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_3 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_3 - 1);
                return;
            }
            *temp_r4 += 1;
        case 0xD:
            if (func_0208a1b0() != 0) {
                return;
            }
            *temp_r4 = 0x14;
        case 0x14:
            func_020bc57c(8);
            *temp_r4 += 1;
        case 0x15:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 = 0x64;
        case 0x64:
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0x1EU;
            *temp_r4 += 1;
        case 0x65:
            temp_r1_4 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_4 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_4 - 1);
                return;
            }
            *temp_r4 += 1;
        case 0x66:
            *temp_r4 = 0x2710;
        case 0x2710:
            M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
            return;
            return;
    }
}
