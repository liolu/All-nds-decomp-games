#include "m2c.h"

void func_020962b0();
void func_020bc5bc();
s32 func_020a9580();
void func_020bcad0();
void func_020a9eb4();
s32 func_0208a1b0();
void func_020bc57c();
void func_020a9f00();
void func_020bca64();
extern M2C_UNK data_020f92a4;
extern M2C_UNK data_020f92bc;
extern M2C_UNK data_020f92d4;
extern M2C_UNK data_020f92ec;
extern M2C_UNK data_020f9304;
extern M2C_UNK data_020f931c;
extern M2C_UNK data_020f9334;
extern M2C_UNK data_020f934c;

void func_020b1e4c(void *arg0) {
    u16 *temp_r4;
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;

    temp_r4 = M2C_FIELD(arg0, u16 **, 0);
    temp_r1 = *temp_r4;
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x0:
            func_020962b0();
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0xFU;
            *temp_r4 += 1;
        /* fallthrough */
        case 0x1:
            temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_2 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_2 - 1);
                return;
            }
            *temp_r4 = 0xA;
        case 0xA:
            func_020bc5bc(0x10);
            *temp_r4 += 1;
        case 0xB:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 += 1;
        case 0xC:
            func_020bcad0(&data_020f92a4, 0x14, 2);
            *temp_r4 += 1;
        case 0xD:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 = 0x14;
        case 0x14:
            func_020a9eb4(&data_020f92bc, 0);
            *temp_r4 += 1;
        case 0x15:
            if (func_0208a1b0() != 0) {
                return;
            }
            func_020bc57c(1);
            *temp_r4 += 1;
        case 0x16:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 = 0x1E;
        case 0x1E:
            *temp_r4 += 1;
            return;
        case 0x1F:
            func_020a9f00(&data_020f92d4, 0);
            *temp_r4 += 1;
        /* fallthrough */
        case 0x20:
            if (func_0208a1b0() != 0) {
                return;
            }
            func_020bc5bc(1);
            *temp_r4 += 1;
        case 0x21:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 = 0x28;
        case 0x28:
            func_020a9eb4(&data_020f92ec, 0);
            *temp_r4 += 1;
        case 0x29:
            if (func_0208a1b0() != 0) {
                return;
            }
            func_020bc57c(0x10);
            *temp_r4 += 1;
        case 0x2A:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 += 1;
        case 0x2B:
            func_020bca64(&data_020f9304, 2, 2);
            *temp_r4 += 1;
        case 0x2C:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 += 1;
        case 0x2D:
            func_020bca64(&data_020f931c, 2, 0);
            *temp_r4 += 1;
        case 0x2E:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 += 1;
        case 0x2F:
            func_020bca64(&data_020f9334, 2, 2);
            *temp_r4 += 1;
        case 0x30:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 = 0x32;
        case 0x32:
            func_020a9f00(&data_020f934c, 0);
            *temp_r4 += 1;
        case 0x33:
            if (func_0208a1b0() != 0) {
                return;
            }
            func_020bc5bc(0x10);
            *temp_r4 += 1;
        case 0x34:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 += 1;
        case 0x35:
            *temp_r4 += 1;
        case 0x36:
            if (func_020a9580() != 0) {
                return;
            }
            *temp_r4 = 0x3C;
        case 0x3C:
            *temp_r4 = 0x64;
        case 0x64:
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0xFU;
            *temp_r4 += 1;
        case 0x65:
            temp_r1_3 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_3 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_3 - 1);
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
