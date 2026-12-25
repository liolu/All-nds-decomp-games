/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205a404();
void func_02058e00();
void func_02052d88();
void func_020526fc();
void func_0204c844();
void func_0204f91c();
void func_0204e410();
extern M2C_UNK data_020b8274;
extern void *data_020b8ba0;
extern M2C_UNK data_ov005_020c4fa8;

void *func_ov005_020c469c(void *arg0) {
    s32 temp_r1;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov005_020c4fa8;
    M2C_FIELD(data_020b8ba0, s32 *, 4) = 0;
    temp_r0                            = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, s32 *, 0x214) != 0) {
            func_0205a404(temp_r0);
        }
        func_02058e00((s32) M2C_FIELD(arg0, void **, 0x28));
        M2C_FIELD(arg0, void **, 0x28) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r0_2 != 0) {
        if (M2C_FIELD(temp_r0_2, s32 *, 8) & 1) {
            func_02052d88(temp_r0_2);
        }
        func_020526fc((s32) M2C_FIELD(arg0, void **, 0x2C));
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r1 != 0) {
        if (temp_r1 != 0) {
            func_0204c844(&data_020b8274, temp_r1, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
