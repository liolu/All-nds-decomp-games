#include "m2c.h"

M2C_UNK func_0209a0d8();        /* extern */
M2C_UNK *func_020c2cb8();                    /* extern */
M2C_UNK *func_020c2ccc();                    /* extern */
extern M2C_UNK data_020e7390;
extern M2C_UNK data_020e73b8;
extern M2C_UNK data_020e73d8;
extern M2C_UNK data_020e73f8;
extern M2C_UNK data_020e7418;
extern M2C_UNK data_020e7438;
extern M2C_UNK data_020e7458;
extern M2C_UNK data_020e7478;
extern M2C_UNK data_020e7498;
extern M2C_UNK data_020e74b8;
extern M2C_UNK data_020e74d8;
extern u8 data_027e0000[];
extern M2C_UNK func_01ff8000;

void func_020052a4(void) {
    func_0209a0d8(&data_020e7390);
    func_0209a0d8(&data_020e73b8, func_020c2cb8(0));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(0));
    func_0209a0d8(&data_020e73f8, func_020c2cb8(1));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(1));
    func_0209a0d8(&data_020e7418, func_020c2cb8(2));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(2));
    func_0209a0d8(&data_020e7438, func_020c2cb8(3));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(3));
    func_0209a0d8(&data_020e7458, func_020c2cb8(4));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(4));
    func_0209a0d8(&data_020e7478, func_020c2cb8(5));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(5));
    func_0209a0d8(&data_020e7498, func_020c2cb8(6));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(6));
    func_0209a0d8(&data_020e74b8, func_020c2cb8(7));
    func_0209a0d8(&data_020e73d8, func_020c2ccc(7));
    func_0209a0d8(&data_020e7390);
    func_0209a0d8(&data_020e7438, &func_01ff8000);
    func_0209a0d8(&data_020e73d8, (M2C_UNK *) 0x02000000);
    {
        s32 start = (s32) data_027e0000;
        func_0209a0d8(&data_020e7458, start);
        func_0209a0d8(&data_020e73d8, start + 0x4000);
    }
    func_0209a0d8(&data_020e74d8, (M2C_UNK *) 0x037F8000);
    func_0209a0d8(&data_020e73d8, (M2C_UNK *) 0x03800000);
    func_0209a0d8(&data_020e7390);
}
