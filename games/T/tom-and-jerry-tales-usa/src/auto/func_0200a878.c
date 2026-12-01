#include "m2c.h"

M2C_UNK func_020015c8();
M2C_UNK func_02016ddc();
M2C_UNK func_020219b0(M2C_UNK);
M2C_UNK func_020314a8();
M2C_UNK func_020321c4();
M2C_UNK func_02032514();
M2C_UNK func_02032ba0();
M2C_UNK func_0203308c();
M2C_UNK func_020338e8(M2C_UNK *);
M2C_UNK func_020352b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203a26c();
M2C_UNK func_0203b944(M2C_UNK);
M2C_UNK func_0203b958(M2C_UNK);
M2C_UNK func_0203cd04();
M2C_UNK func_0203fe8c(M2C_UNK *);
M2C_UNK func_0203ff44(M2C_UNK *);
void *func_020401c0();
M2C_UNK func_0204d5d8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_0204d738();
extern M2C_UNK data_02063f5c;
extern M2C_UNK data_02063f84;
extern M2C_UNK data_0206a374;
extern M2C_UNK data_0206a384;
extern M2C_UNK data_0206a390;
extern M2C_UNK data_0206e684;
extern M2C_UNK data_02086ce8;

void func_0200a878(void) {
    void *temp_r4;

    func_020219b0(3);
    func_0204d5d8(0x04000050, 0x10, 1, 0xB, 4);
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1100);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00);
    func_0204d738();
    func_020314a8();
    func_020321c4();
    func_02032514();
    func_0203a26c();
    func_02032ba0();
    func_0203308c();
    func_020352b4(1, 0x3F, 1, 0x1F);
    func_020338e8(&data_0206e684);
    func_0203b944(0);
    func_0203b958(0);
    func_0203b944(1);
    func_0203b958(0);
    M2C_FIELD(&data_02086ce8, s32 *, 0x20) = 1;
    func_020015c8();
    func_0203cd04();
    func_02016ddc();
    func_0203ff44(&data_02063f84);
    func_0203ff44(&data_02063f5c);
    func_0203fe8c(&data_0206a374);
    temp_r4 = func_020401c0();
    func_0203fe8c(&data_0206a384);
    M2C_FIELD(func_020401c0(), s32 *, 0x1C) = (s32) M2C_FIELD(temp_r4, s32 *, 0x18);
    func_0203fe8c(&data_0206a390);
    M2C_FIELD(func_020401c0(), s32 *, 0x1C) = (s32) M2C_FIELD(temp_r4, s32 *, 0x18);
}
