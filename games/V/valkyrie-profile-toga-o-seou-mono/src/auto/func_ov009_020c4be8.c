/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205a404();
void func_02058e00();
void func_02052d88();
void func_020526fc();
void func_0204c844();
extern M2C_UNK data_020b8274;
extern void *data_020b8ba0;

void func_ov009_020c4be8(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(data_020b8ba0, s32 *, 4) = 0;
    temp_r0                            = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, s32 *, 0x214) != 0) {
            func_0205a404(temp_r0);
        }
        func_02058e00((s32) M2C_FIELD(arg0, void **, 0x18));
        M2C_FIELD(arg0, void **, 0x18) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r0_2 != 0) {
        if (M2C_FIELD(temp_r0_2, s32 *, 8) & 1) {
            func_02052d88(temp_r0_2);
        }
        func_020526fc((s32) M2C_FIELD(arg0, void **, 0x1C));
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1 != 0) {
        if (temp_r1 != 0) {
            func_0204c844(&data_020b8274, temp_r1, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1_2 == 0) {
        return;
    }
    if (temp_r1_2 != 0) {
        func_0204c844(&data_020b8274, temp_r1_2, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
