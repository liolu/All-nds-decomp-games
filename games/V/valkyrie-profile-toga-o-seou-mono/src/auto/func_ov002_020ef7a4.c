/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205a404();
void func_02058e00();
void func_02052d88();
void func_020526fc();
void func_02028b70();
void func_0204f91c();
void func_0204e410();
extern M2C_UNK data_ov002_020f4508;

void *func_ov002_020ef7a4(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f4508;
    temp_r0                        = M2C_FIELD(arg0, void **, 0x18);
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
    func_02028b70();
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
