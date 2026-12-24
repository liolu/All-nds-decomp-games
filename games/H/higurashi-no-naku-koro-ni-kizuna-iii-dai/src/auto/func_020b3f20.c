#include "m2c.h"

s32 func_02095944();
void func_020bc5bc();
s32 func_020a9580();
void func_020a9eb4();
s32 func_0208a1b0();
void func_020bc57c();
void func_020a9f00();
void func_0208acd4();
void func_020bc55c();
void func_020aa474();
void func_0208ac30();
extern M2C_UNK data_020f9640;
extern M2C_UNK data_020f9658;

void func_020b3f20(void *arg0) {
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;
    u16 temp_r1_4;
    u16 temp_r1_5;
    u16 temp_r1_6;
    u8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x20);
    temp_r1 = M2C_FIELD(temp_r4, u16 *, 2);
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x0:
            func_02095944(0x46);
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0xAU;
            M2C_FIELD(temp_r4, u16 *, 2)  = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        /* fallthrough */
        case 0x1:
            temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_2 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_2 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x2:
            M2C_FIELD(temp_r4, u16 *, 2) = 0xAU;
        case 0xA:
            func_020bc5bc(4);
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0xB:
            if (func_020a9580() != 0) {
                return;
            }
            func_020a9eb4(&data_020f9640, 0);
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0U;
            M2C_FIELD(temp_r4, u16 *, 2)  = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0xC:
            temp_r1_3 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_3 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_3 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0xD:
            if (func_0208a1b0() != 0) {
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0xE:
            func_020bc57c(1);
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0xF:
            if (func_020a9580() != 0) {
                return;
            }
            func_020a9f00(&data_020f9658, 0);
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0U;
            M2C_FIELD(temp_r4, u16 *, 2)  = 0x14U;
        case 0x14:
            temp_r1_4 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_4 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_4 - 1);
                return;
            }
            func_0208acd4(0x14);
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x15:
            if (func_0208a1b0() != 0) {
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x16:
            func_020bc5bc(0x1E);
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x17:
            if (func_020a9580() != 0) {
                return;
            }
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0U;
            M2C_FIELD(temp_r4, u16 *, 2)  = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x18:
            temp_r1_5 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_5 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_5 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 2) = 0x1EU;
        case 0x1E:
            M2C_FIELD(arg0, u8 *, 0x1B0) = (u8) ((M2C_FIELD(arg0, u8 *, 0x1B0) + 1) & 1);
            M2C_FIELD(temp_r4, u16 *, 0) = 0xB4U;
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x1F:
            func_020bc55c((s32) M2C_FIELD(arg0, u8 *, 0x1B0), 0x1E);
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x20:
            if (func_020a9580() == 0) {
                temp_r0                      = (M2C_FIELD(arg0, u8 *, 0x1B0) + 1) & 1;
                M2C_FIELD(arg0, u8 *, 0x1B0) = temp_r0;
                func_020aa474(temp_r0, 0);
                M2C_FIELD(temp_r4, u16 *, 2) = 0x1FU;
            }
            M2C_FIELD(temp_r4, u16 *, 0) = (u16) (M2C_FIELD(temp_r4, u16 *, 0) - 1);
            if (M2C_FIELD(temp_r4, u16 *, 0) == 0) {
                M2C_FIELD(temp_r4, u16 *, 2) = 0x64U;
            }
            return;
        case 0x64:
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0U;
            M2C_FIELD(temp_r4, u16 *, 2)  = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        /* fallthrough */
        case 0x65:
            temp_r1_6 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_6 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_6 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
        case 0x66:
            M2C_FIELD(temp_r4, u16 *, 2) = 0x2710U;
        case 0x2710:
            func_0208ac30(0x10, 0x1E);
            func_0208ac30(0x22, 0x1E);
            M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
            return;
            return;
    }
}
