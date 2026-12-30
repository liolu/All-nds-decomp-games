#include "m2c.h"

s32 func_0200956c();
void func_0208dd4c();
s32 func_0208dc44();
extern M2C_UNK data_020fce54;
extern M2C_UNK data_020fce56;
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_021077c0;

void func_020b3924(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if ((arg1 == M2C_FIELD(arg0, s32 *, 8)) && (arg2 == M2C_FIELD(arg0, s32 *, 0xC))) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        return;
    }
    func_0200956c(&data_020fdd40, 7);
    func_0208dd4c(&data_021077c0, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0) * 4;
    func_0208dc44(&data_021077c0, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0,
                  (s32) (s16) (arg1 + *(s16 *) ((s8 *) &data_020fce54 + temp_r3)),
                  (s32) (s16) (arg2 + *(s16 *) ((s8 *) &data_020fce56 + temp_r3)), 0x80000000, 0);
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
