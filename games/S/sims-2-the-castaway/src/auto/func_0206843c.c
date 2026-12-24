#include "m2c.h"

M2C_UNK func_0208abe8(s32, M2C_UNK);                /* extern */
s32 func_0208bc9c(M2C_UNK *);                       /* extern */
s32 func_0208c518();                                /* extern */
void *func_0208cc10(s32, s32);                      /* extern */
s32 func_0208cc60(s32, s32);                        /* extern */
extern M2C_UNK data_020c7cb8;

void func_0206843c(void *arg0) {
    s32 temp_r4;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x100) == -1) {
        return;
    }
    func_0208abe8(func_0208bc9c(&data_020c7cb8), 0);
    temp_r4                         = func_0208cc60(func_0208c518(), 0x33B9D81D);
    temp_r0                         = func_0208cc10(func_0208c518(), temp_r4);
    M2C_FIELD(temp_r0, s16 *, 0x28) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x28) - 1);
}
