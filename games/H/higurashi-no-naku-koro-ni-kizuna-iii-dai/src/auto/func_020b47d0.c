#include "m2c.h"

void func_020bc124();
void func_020bc18c();
void func_020bccb8();
void func_0207be4c();
s32 func_020a95c8();
extern M2C_UNK func_020b497c;

void func_020b47d0(void *arg0) {
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x40);
    temp_r1 = M2C_FIELD(temp_r4, u16 *, 8);
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x0:
            temp_r3                           = M2C_FIELD(arg0, void **, 0xA4);
            M2C_FIELD(temp_r3, u16 *, 0x10)   = (u16) (M2C_FIELD(temp_r3, u16 *, 0x10) | 8);
            temp_r3_2                         = M2C_FIELD(arg0, void **, 0xA8);
            M2C_FIELD(temp_r3_2, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r3_2, u16 *, 0x10) | 8);
            M2C_FIELD(arg0, u16 *, 0x1BA)     = 0U;
            M2C_FIELD(temp_r4, u16 *, 8)      = (u16) (M2C_FIELD(temp_r4, u16 *, 8) + 1);
        /* fallthrough */
        case 0x1:
            temp_r1_2 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_2 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_2 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) + 1);
        case 0x2:
            func_020bc124(0x20, 0, 0xF0);
            func_020bc18c(-0x70, 0, 0xF0);
            M2C_FIELD(temp_r4, s16 *, 6) = 0;
            func_020bccb8(&func_020b497c, arg0);
            M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) + 1);
        case 0x3:
            func_0207be4c((s32) M2C_FIELD(arg0, void **, 0xA4), -2);
            func_0207be4c((s32) M2C_FIELD(arg0, void **, 0xA8), -2);
            if (func_020a95c8(1) != 0) {
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) + 1);
        case 0x4:
            M2C_FIELD(temp_r4, u16 *, 8) = 0x64U;
        case 0x64:
            M2C_FIELD(arg0, u16 *, 0x1BA) = 0x14U;
            M2C_FIELD(temp_r4, u16 *, 8)  = (u16) (M2C_FIELD(temp_r4, u16 *, 8) + 1);
        case 0x65:
            temp_r1_3 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1_3 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1_3 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 8) = (u16) (M2C_FIELD(temp_r4, u16 *, 8) + 1);
        case 0x66:
            M2C_FIELD(temp_r4, u16 *, 8) = 0x2710U;
            return;
        case 0x2710:
            M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
            return;
    }
}
