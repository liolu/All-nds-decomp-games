#include "m2c.h"

M2C_UNK func_02031774(M2C_UNK *);
M2C_UNK func_020325dc(M2C_UNK *);
M2C_UNK func_020331d8(M2C_UNK *, M2C_UNK *);
M2C_UNK func_02033aa8(M2C_UNK *, M2C_UNK *);
M2C_UNK func_0203a480(M2C_UNK *, M2C_UNK *);
M2C_UNK func_02040874(M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_0206c4a0;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;

void func_02028d40(void) {
    func_02040874(&data_0206c4a0, &data_0206e684, &data_0206e678);
    func_0203a480(&data_0206e678, &data_0206e684);
    func_020331d8(&data_0206e678, &data_0206e678);
    func_02033aa8(&data_0206e678, &data_0206e684);
    func_020325dc(&data_0206e678);
    func_02031774(&data_0206e678);
}
