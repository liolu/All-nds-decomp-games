#include "m2c.h"

s32 *func_0200f948(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK OS_FreeToHeap(M2C_UNK, M2C_UNK, s32 *);
M2C_UNK func_02010910();
M2C_UNK func_02014788(M2C_UNK *);
s32 FS_OpenFile(M2C_UNK *, M2C_UNK *);
s32 func_020142b4(M2C_UNK *, s32 *, M2C_UNK);
s32 FS_SeekFile(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK data_020378d0;
extern s32 data_0203853c;
extern M2C_UNK data_02038540;

void func_02002d98(void) {
    s32 *temp_r0_2;
    s32 temp_r0;

    func_02014788(&data_02038540);
    temp_r0       = FS_OpenFile(&data_02038540, &data_020378d0);
    data_0203853c = temp_r0;
    if (temp_r0 == 0) {
        func_02010910();
    }
    if (FS_SeekFile(&data_02038540, 0, 0) != 1) {
        return;
    }
    temp_r0_2 = func_0200f948(0, -1, 0x10);
    if ((func_020142b4(&data_02038540, temp_r0_2, 4) < 0) || (*temp_r0_2 != 0x47414E41)) {
        func_02010910();
    }
    if (temp_r0_2 == NULL) {
        return;
    }
    OS_FreeToHeap(0, -1, temp_r0_2);
}
