#include "m2c.h"

M2C_UNK NNSi_SndFaderInit(void *);

M2C_UNK NNSi_SndFaderSet(void *, M2C_UNK, M2C_UNK);

M2C_UNK func_0204680c();

void *func_020468d0();

extern M2C_UNK data_021ae538;

M2C_UNK SND_StopSeq(u8);

M2C_UNK SND_SetPlayerVolume(u8, s32);

M2C_UNK ShutdownPlayer(void *);

void func_020475c8(void *arg0) {
    void *var_r1;

    var_r1 = func_020468d0(&data_021ae538, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_020468d0(&data_021ae538);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0204680c(&data_021ae538, var_r1, arg0);
}
