/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02052d88();
void func_020526fc();
void func_0205a404();
void func_02058e00();
void func_0204e410();
extern M2C_UNK data_ov005_020c4bc0;

void *func_ov005_020c0820(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov005_020c4bc0;
    temp_r0                        = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, s32 *, 8) & 1) {
            func_02052d88(temp_r0);
        }
        func_020526fc((s32) M2C_FIELD(arg0, void **, 8));
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0_2 != 0) {
        if (M2C_FIELD(temp_r0_2, s32 *, 0x214) != 0) {
            func_0205a404(temp_r0_2);
        }
        func_02058e00((s32) M2C_FIELD(arg0, void **, 4));
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_0204e410(arg0);
    return arg0;
}
