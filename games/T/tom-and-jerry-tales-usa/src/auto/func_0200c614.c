#include "m2c.h"

M2C_UNK func_0200167c();
M2C_UNK func_0200c7ac();
M2C_UNK func_0200c870(u16);
M2C_UNK func_02022290(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02030698(M2C_UNK);
s32 func_020306d4(M2C_UNK);
M2C_UNK func_0203abf0();
s32 func_0203ad94();
M2C_UNK func_0203add0(s32, u16, M2C_UNK);
M2C_UNK func_0203fef4(s32, M2C_UNK, M2C_UNK *);
M2C_UNK func_0204006c(s32);
void *func_02040200();
M2C_UNK func_0204f468(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern u16 data_0206a534;
extern M2C_UNK data_0206a578;
extern M2C_UNK data_02086d70;
extern M2C_UNK data_02086d84;

void func_0200c614(void) {
    void *temp_r4;

    temp_r4 = func_02040200();
    if (func_020306d4(3) != 0) {
        func_0204f468(&data_02086d84, &data_0206a578, 1);
        func_0203fef4(M2C_FIELD(temp_r4, s32 *, 0x1C), 2, &data_02086d84);
        func_0204006c(M2C_FIELD(temp_r4, s32 *, 0x18));
    }
    func_0200167c();
    if (M2C_FIELD(&data_02086d70, s32 *, 0x10) != 0) {
        func_0200c7ac();
        func_0200c870(data_0206a534);
        M2C_FIELD(&data_02086d70, s32 *, 0x10) = 0;
        func_02022290(0, 8, 3);
    }
    if ((func_020306d4(9) != 0) && ((u32) data_0206a534 > 1U)) {
        data_0206a534 -= 1;
        func_0200c870(data_0206a534);
    }
    if ((func_020306d4(8) != 0) && ((s32) data_0206a534 < (s32) (func_0203ad94() - 1))) {
        data_0206a534 += 1;
        func_0200c870(data_0206a534);
    }
    if (func_02030698(4) != 0) {
        M2C_FIELD(&data_02086d70, u16 *, 0) = (u16) (M2C_FIELD(&data_02086d70, u16 *, 0) + 0x100);
    }
    if (func_02030698(5) != 0) {
        M2C_FIELD(&data_02086d70, u16 *, 0) = (u16) (M2C_FIELD(&data_02086d70, u16 *, 0) - 0x100);
    }
    func_0203add0(M2C_FIELD(&data_02086d70, s32 *, 8), M2C_FIELD(&data_02086d70, u16 *, 0), 0);
    func_0203abf0();
}
