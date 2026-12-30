#include "m2c.h"

M2C_UNK func_0209bb78();        /* extern */
M2C_UNK *func_020c2710();                    /* extern */
M2C_UNK *func_020c26fc();                    /* extern */
extern M2C_UNK data_020e8944;
extern M2C_UNK data_020e896c;
extern M2C_UNK data_020e898c;
extern M2C_UNK data_020e89ac;
extern M2C_UNK data_020e89cc;
extern M2C_UNK data_020e89ec;
extern M2C_UNK data_020e8a0c;
extern M2C_UNK data_020e8a2c;
extern M2C_UNK data_020e8a4c;
extern M2C_UNK data_020e8a6c;
extern M2C_UNK data_020e8a8c;
extern u8 data_027e0000[];
extern M2C_UNK func_01ff8000;

void func_02005294(void) {
    func_0209bb78(&data_020e8944);
    func_0209bb78(&data_020e896c, func_020c2710(0));
    func_0209bb78(&data_020e898c, func_020c26fc(0));
    func_0209bb78(&data_020e89ac, func_020c2710(1));
    func_0209bb78(&data_020e898c, func_020c26fc(1));
    func_0209bb78(&data_020e89cc, func_020c2710(2));
    func_0209bb78(&data_020e898c, func_020c26fc(2));
    func_0209bb78(&data_020e89ec, func_020c2710(3));
    func_0209bb78(&data_020e898c, func_020c26fc(3));
    func_0209bb78(&data_020e8a0c, func_020c2710(4));
    func_0209bb78(&data_020e898c, func_020c26fc(4));
    func_0209bb78(&data_020e8a2c, func_020c2710(5));
    func_0209bb78(&data_020e898c, func_020c26fc(5));
    func_0209bb78(&data_020e8a4c, func_020c2710(6));
    func_0209bb78(&data_020e898c, func_020c26fc(6));
    func_0209bb78(&data_020e8a6c, func_020c2710(7));
    func_0209bb78(&data_020e898c, func_020c26fc(7));
    func_0209bb78(&data_020e8944);
    func_0209bb78(&data_020e89ec, &func_01ff8000);
    func_0209bb78(&data_020e898c, (M2C_UNK *) 0x02000000);
    {
        s32 start = (s32) data_027e0000;
        func_0209bb78(&data_020e8a0c, start);
        func_0209bb78(&data_020e898c, start + 0x4000);
    }
    func_0209bb78(&data_020e8a8c, (M2C_UNK *) 0x037F8000);
    func_0209bb78(&data_020e898c, (M2C_UNK *) 0x03800000);
    func_0209bb78(&data_020e8944);
}
