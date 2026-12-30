#include "m2c.h"

void func_020541e8();
void func_020541f0();
void func_0205424c();
void func_0205434c();
void func_020543b0();
extern M2C_UNK data_02100ee8;
extern u8 data_021f7e80;
extern M2C_UNK data_021f7e9c;
extern M2C_UNK data_021f7ec0;
extern M2C_UNK data_021f7ecc;
extern M2C_UNK data_021f7ed8;

void func_02054008(void) {
    if (data_021f7e80 != 0) {
        return;
    }
    func_020541e8(&data_02100ee8, 0x270F);
    func_020541f0(&data_021f7ec0, 4);
    func_0205424c(&data_021f7ec0, 0x3F800000, 0);
    func_0205424c(&data_021f7ec0, 0x3F99999A, 0x41200000);
    func_0205424c(&data_021f7ec0, 0x3FC00000, 0x41A00000);
    func_0205424c(&data_021f7ec0, 0x3FE66666, 0x41C80000);
    func_0205434c(&data_021f7e9c, 5);
    func_020543b0(&data_021f7e9c, 1, 0);
    func_020543b0(&data_021f7e9c, 0x18, 0x40000000);
    func_020543b0(&data_021f7e9c, 0x18, 0x41200000);
    func_020543b0(&data_021f7e9c, 6, 0x41900000);
    func_020543b0(&data_021f7e9c, 1, 0x41C80000);
    func_020541f0(&data_021f7ecc, 5);
    func_0205424c(&data_021f7ecc, 0x3F800000, 0x41C80000);
    func_0205424c(&data_021f7ecc, 0x40333333, 0x41D00000);
    func_0205424c(&data_021f7ecc, 0x40266666, 0x41E80000);
    func_0205424c(&data_021f7ecc, 0x400CCCCD, 0x42040000);
    func_0205424c(&data_021f7ecc, 0x3F800000, 0x42240000);
    func_0205434c(&data_021f7ed8, 4);
    func_020543b0(&data_021f7ed8, 0x1E, 0x41C80000);
    func_020543b0(&data_021f7ed8, 0x14, 0x41F80000);
    func_020543b0(&data_021f7ed8, 0xA, 0x42140000);
    func_020543b0(&data_021f7ed8, 5, 0x42240000);
    data_021f7e80 = 1;
    func_020541e8(&data_02100ee8, 0);
}
