#include "m2c.h"

M2C_UNK func_02003d6c();
M2C_UNK func_02004a9c();
M2C_UNK func_02031774(M2C_UNK *);
M2C_UNK func_020325dc(M2C_UNK *);
M2C_UNK func_020331d8(M2C_UNK *, M2C_UNK *);
M2C_UNK func_02033aa8(M2C_UNK *, M2C_UNK *);
M2C_UNK func_0203a480(M2C_UNK *, M2C_UNK *);
M2C_UNK func_02040874(M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_0204291c();
extern M2C_UNK data_0206ccfc;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;
extern s32 data_0206e9f4;

void func_0202ddd4(void) {
    func_0204291c();
    func_02003d6c();
    func_02040874(&data_0206ccfc, &data_0206e684, &data_0206e678);
    data_0206e9f4 = 0;
    func_02004a9c();
    M2C_FIELD((void *) 0x040004C8, s32 *, 0) = 0x2D8B6127;
    M2C_FIELD((void *) 0x040004C8, s32 *, 4) = 0x7FFF;
    M2C_FIELD((void *) 0x040004C8, s32 *, 0) = 0x6D8B62D8;
    M2C_FIELD((void *) 0x040004C8, s32 *, 4) = 0x40006318;
    M2C_FIELD((void *) 0x040004C8, s32 *, 0) = -0x52749ED9;
    M2C_FIELD((void *) 0x040004C8, s32 *, 4) = 0x80000000;
    M2C_FIELD((void *) 0x040004C8, s32 *, 0) = -0x12749ED9;
    M2C_FIELD((void *) 0x040004C8, s32 *, 4) = 0xC0000000;
    func_0203a480(&data_0206e678, &data_0206e684);
    func_020331d8(&data_0206e678, &data_0206e678);
    func_02033aa8(&data_0206e678, &data_0206e684);
    func_020325dc(&data_0206e678);
    func_02031774(&data_0206e678);
}
