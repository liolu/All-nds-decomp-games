#include "m2c.h"

s32 func_02029a48(); /* extern */
extern M2C_UNK data_020bfe64;
extern M2C_UNK data_020bfe7c;

void func_0205d490(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 8) = func_02029a48(&data_020bfe64, &data_020bfe7c, 0x80, 0x60, 0x140, 0x100, 0, 0);
    temp_r1                   = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 8);
    }
}
