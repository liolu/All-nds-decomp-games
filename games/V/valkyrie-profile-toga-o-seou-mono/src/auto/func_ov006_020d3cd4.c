/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02052d88();
void func_020526fc();
void func_0205a404();
void func_02058e00();
void func_0204f954();
void func_0204f970();
extern void *data_020b8ba0;

void func_ov006_020d3cd4(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(data_020b8ba0, s32 *, 4) = 0;
    temp_r0                            = M2C_FIELD(arg0, void **, 0x58);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, s32 *, 8) & 1) {
            func_02052d88(temp_r0);
        }
        func_020526fc((s32) M2C_FIELD(arg0, void **, 0x58));
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x54);
    if (temp_r0_2 != 0) {
        if (M2C_FIELD(temp_r0_2, s32 *, 0x214) != 0) {
            func_0205a404(temp_r0_2);
        }
        func_02058e00((s32) M2C_FIELD(arg0, void **, 0x54));
        M2C_FIELD(arg0, void **, 0x54) = NULL;
    }
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}
