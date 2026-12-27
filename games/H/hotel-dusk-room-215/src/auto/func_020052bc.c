#include "m2c.h"

M2C_UNK func_0209a0d0();        /* extern */
M2C_UNK *func_020c29cc();                    /* extern */
M2C_UNK *func_020c29e0();                    /* extern */
extern M2C_UNK data_020e71b0;
extern M2C_UNK data_020e71d8;
extern M2C_UNK data_020e71f8;
extern M2C_UNK data_020e7218;
extern M2C_UNK data_020e7238;
extern M2C_UNK data_020e7258;
extern M2C_UNK data_020e7278;
extern M2C_UNK data_020e7298;
extern M2C_UNK data_020e72b8;
extern M2C_UNK data_020e72d8;
extern M2C_UNK data_020e72f8;
extern u8 data_027e0000[];
extern M2C_UNK func_01ff8000;

void func_020052bc(void) {
    func_0209a0d0(&data_020e71b0);
    func_0209a0d0(&data_020e71d8, func_020c29cc(0));
    func_0209a0d0(&data_020e71f8, func_020c29e0(0));
    func_0209a0d0(&data_020e7218, func_020c29cc(1));
    func_0209a0d0(&data_020e71f8, func_020c29e0(1));
    func_0209a0d0(&data_020e7238, func_020c29cc(2));
    func_0209a0d0(&data_020e71f8, func_020c29e0(2));
    func_0209a0d0(&data_020e7258, func_020c29cc(3));
    func_0209a0d0(&data_020e71f8, func_020c29e0(3));
    func_0209a0d0(&data_020e7278, func_020c29cc(4));
    func_0209a0d0(&data_020e71f8, func_020c29e0(4));
    func_0209a0d0(&data_020e7298, func_020c29cc(5));
    func_0209a0d0(&data_020e71f8, func_020c29e0(5));
    func_0209a0d0(&data_020e72b8, func_020c29cc(6));
    func_0209a0d0(&data_020e71f8, func_020c29e0(6));
    func_0209a0d0(&data_020e72d8, func_020c29cc(7));
    func_0209a0d0(&data_020e71f8, func_020c29e0(7));
    func_0209a0d0(&data_020e71b0);
    func_0209a0d0(&data_020e7258, &func_01ff8000);
    func_0209a0d0(&data_020e71f8, (M2C_UNK *) 0x02000000);
    {
        s32 start = (s32) data_027e0000;
        func_0209a0d0(&data_020e7278, start);
        func_0209a0d0(&data_020e71f8, start + 0x4000);
    }
    func_0209a0d0(&data_020e72f8, (M2C_UNK *) 0x037F8000);
    func_0209a0d0(&data_020e71f8, (M2C_UNK *) 0x03800000);
    func_0209a0d0(&data_020e71b0);
}
