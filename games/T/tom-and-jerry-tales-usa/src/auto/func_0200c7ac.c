#include "m2c.h"

M2C_UNK func_020314a8();
M2C_UNK func_02031774(M2C_UNK *);
M2C_UNK func_02032514();
M2C_UNK func_020325dc(M2C_UNK *);
M2C_UNK func_0203308c();
M2C_UNK func_020331d8(M2C_UNK *, M2C_UNK *);
M2C_UNK func_0203a26c();
M2C_UNK func_0203cc40(M2C_UNK, M2C_UNK);
M2C_UNK func_0203cca0(M2C_UNK, M2C_UNK);
M2C_UNK func_02040874(s32, M2C_UNK *, M2C_UNK *);
M2C_UNK func_02051840();
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;
extern M2C_UNK data_02086d70;

void func_0200c7ac(void) {
    func_020314a8();
    func_02032514();
    func_0203a26c();
    func_0203308c();
    func_0203cca0(0, 0);
    func_02040874(M2C_FIELD(&data_02086d70, volatile s32 *, 0xC), &data_0206e684, &data_0206e678);
    func_020331d8(&data_0206e678, &data_0206e678);
    func_020325dc(&data_0206e678);
    func_02031774(&data_0206e678);
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 0) = 0x2D8B6127;
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 4) = 0x7C00;
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 0) = 0x6D8B62D8;
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 4) = 0x40006318;
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 0) = -0x52749ED9;
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 4) = 0x80000000;
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 0) = -0x12749ED9;
    M2C_FIELD((void *) 0x040004C8, volatile s32 *, 4) = 0xC0000000;
    func_02051840();
    func_0203cc40(0, 0);
}
