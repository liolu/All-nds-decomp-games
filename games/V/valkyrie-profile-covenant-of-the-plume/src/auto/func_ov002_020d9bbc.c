/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204e410();
void func_0204c844();
extern M2C_UNK data_020b8274;

void func_ov002_020d9bbc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1_2;
    void *temp_r0_6;
    void *temp_r1;
    void *temp_r4;

    temp_r1 = arg0 + (arg1 * 0x10);
    if (M2C_FIELD(temp_r1, s32 *, 0xDBC) == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(temp_r1, void **, 0xDB8);
    if (M2C_FIELD(temp_r1, s32 *, 0xDC0) == 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x2A) == 0) {
            temp_r0 = M2C_FIELD(temp_r4, s32 *, 0);
            if (temp_r0 != 0) {
                func_0204e410(temp_r0);
                M2C_FIELD(temp_r4, s32 *, 0) = 0;
            }
            temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 4);
            if (temp_r0_2 != 0) {
                func_0204e410(temp_r0_2);
                M2C_FIELD(temp_r4, s32 *, 4) = 0;
            }
        }
        temp_r0_3 = M2C_FIELD(temp_r4, s32 *, 8);
        if (temp_r0_3 != 0) {
            func_0204e410(temp_r0_3);
            M2C_FIELD(temp_r4, s32 *, 8) = 0;
        }
        temp_r0_4 = M2C_FIELD(temp_r4, s32 *, 0xC);
        if (temp_r0_4 != 0) {
            func_0204e410(temp_r0_4);
            M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
        }
        temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 0x14);
        if (temp_r0_5 != 0) {
            func_0204e410(temp_r0_5);
            M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
        }
    } else {
        M2C_FIELD(temp_r4, s8 *, 0x28)  = 1;
        M2C_FIELD(temp_r4, s32 *, 8)    = 0;
        M2C_FIELD(temp_r4, s32 *, 0xC)  = 0;
        M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
        temp_r1_2                       = M2C_FIELD(temp_r1, s32 *, 0xDC0);
        if (temp_r1_2 != 0) {
            func_0204c844(&data_020b8274, temp_r1_2, 0, 0);
        }
        ((struct {
            u8 p[0xDC0];
            struct {
                s32 v;
                u8 q[12];
            } e[1];
        } *) (arg0))
            ->e[arg1]
            .v = 0;
        ((struct {
            u8 p[0xDBC];
            struct {
                s32 v;
                u8 q[12];
            } e[1];
        } *) (arg0))
            ->e[arg1]
            .v = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xFB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xFB8) - 1);
}
