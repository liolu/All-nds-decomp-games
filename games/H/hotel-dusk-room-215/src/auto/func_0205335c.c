#include "m2c.h"

void func_0205353c();
void func_02053544();
void func_020535a0();
void func_020536a0();
void func_02053704();
extern M2C_UNK data_020fda08;
extern u8 data_021f4960;
extern M2C_UNK data_021f497c;
extern M2C_UNK data_021f49a0;
extern M2C_UNK data_021f49ac;
extern M2C_UNK data_021f49b8;

void func_0205335c(void) {
    if (data_021f4960 != 0) {
        return;
    }
    func_0205353c(&data_020fda08, 0x270F);
    func_02053544(&data_021f49a0, 4);
    func_020535a0(&data_021f49a0, 0x3F800000, 0);
    func_020535a0(&data_021f49a0, 0x3F99999A, 0x41200000);
    func_020535a0(&data_021f49a0, 0x3FC00000, 0x41A00000);
    func_020535a0(&data_021f49a0, 0x3FE66666, 0x41C80000);
    func_020536a0(&data_021f497c, 5);
    func_02053704(&data_021f497c, 1, 0);
    func_02053704(&data_021f497c, 0x18, 0x40000000);
    func_02053704(&data_021f497c, 0x18, 0x41200000);
    func_02053704(&data_021f497c, 6, 0x41900000);
    func_02053704(&data_021f497c, 1, 0x41C80000);
    func_02053544(&data_021f49ac, 5);
    func_020535a0(&data_021f49ac, 0x3F800000, 0x41C80000);
    func_020535a0(&data_021f49ac, 0x40333333, 0x41D00000);
    func_020535a0(&data_021f49ac, 0x40266666, 0x41E80000);
    func_020535a0(&data_021f49ac, 0x400CCCCD, 0x42040000);
    func_020535a0(&data_021f49ac, 0x3F800000, 0x42240000);
    func_020536a0(&data_021f49b8, 4);
    func_02053704(&data_021f49b8, 0x1E, 0x41C80000);
    func_02053704(&data_021f49b8, 0x14, 0x41F80000);
    func_02053704(&data_021f49b8, 0xA, 0x42140000);
    func_02053704(&data_021f49b8, 5, 0x42240000);
    data_021f4960 = 1;
    func_0205353c(&data_020fda08, 0);
}
