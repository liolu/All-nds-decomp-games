#include "m2c.h"

void func_020539bc();
void func_020539c4();
void func_02053a20();
void func_02053b20();
void func_02053b84();
extern M2C_UNK data_020fdf08;
extern u8 data_021f49e0;
extern M2C_UNK data_021f49fc;
extern M2C_UNK data_021f4a20;
extern M2C_UNK data_021f4a2c;
extern M2C_UNK data_021f4a38;

void func_020537dc(void) {
    if (data_021f49e0 != 0) {
        return;
    }
    func_020539bc(&data_020fdf08, 0x270F);
    func_020539c4(&data_021f4a20, 4);
    func_02053a20(&data_021f4a20, 0x3F800000, 0);
    func_02053a20(&data_021f4a20, 0x3F99999A, 0x41200000);
    func_02053a20(&data_021f4a20, 0x3FC00000, 0x41A00000);
    func_02053a20(&data_021f4a20, 0x3FE66666, 0x41C80000);
    func_02053b20(&data_021f49fc, 5);
    func_02053b84(&data_021f49fc, 1, 0);
    func_02053b84(&data_021f49fc, 0x18, 0x40000000);
    func_02053b84(&data_021f49fc, 0x18, 0x41200000);
    func_02053b84(&data_021f49fc, 6, 0x41900000);
    func_02053b84(&data_021f49fc, 1, 0x41C80000);
    func_020539c4(&data_021f4a2c, 5);
    func_02053a20(&data_021f4a2c, 0x3F800000, 0x41C80000);
    func_02053a20(&data_021f4a2c, 0x40333333, 0x41D00000);
    func_02053a20(&data_021f4a2c, 0x40266666, 0x41E80000);
    func_02053a20(&data_021f4a2c, 0x400CCCCD, 0x42040000);
    func_02053a20(&data_021f4a2c, 0x3F800000, 0x42240000);
    func_02053b20(&data_021f4a38, 4);
    func_02053b84(&data_021f4a38, 0x1E, 0x41C80000);
    func_02053b84(&data_021f4a38, 0x14, 0x41F80000);
    func_02053b84(&data_021f4a38, 0xA, 0x42140000);
    func_02053b84(&data_021f4a38, 5, 0x42240000);
    data_021f49e0 = 1;
    func_020539bc(&data_020fdf08, 0);
}
