#include "m2c.h"

M2C_UNK func_0209bc14();        /* extern */
M2C_UNK *func_020c4a70();                    /* extern */
M2C_UNK *func_020c4a84();                    /* extern */
extern M2C_UNK data_020e9ed0;
extern M2C_UNK data_020e9ef8;
extern M2C_UNK data_020e9f18;
extern M2C_UNK data_020e9f38;
extern M2C_UNK data_020e9f58;
extern M2C_UNK data_020e9f78;
extern M2C_UNK data_020e9f98;
extern M2C_UNK data_020e9fb8;
extern M2C_UNK data_020e9fd8;
extern M2C_UNK data_020e9ff8;
extern M2C_UNK data_020ea018;
extern u8 data_027e0000[];
extern M2C_UNK func_01ff8000;

void func_02005350(void) {
    func_0209bc14(&data_020e9ed0);
    func_0209bc14(&data_020e9ef8, func_020c4a70(0));
    func_0209bc14(&data_020e9f18, func_020c4a84(0));
    func_0209bc14(&data_020e9f38, func_020c4a70(1));
    func_0209bc14(&data_020e9f18, func_020c4a84(1));
    func_0209bc14(&data_020e9f58, func_020c4a70(2));
    func_0209bc14(&data_020e9f18, func_020c4a84(2));
    func_0209bc14(&data_020e9f78, func_020c4a70(3));
    func_0209bc14(&data_020e9f18, func_020c4a84(3));
    func_0209bc14(&data_020e9f98, func_020c4a70(4));
    func_0209bc14(&data_020e9f18, func_020c4a84(4));
    func_0209bc14(&data_020e9fb8, func_020c4a70(5));
    func_0209bc14(&data_020e9f18, func_020c4a84(5));
    func_0209bc14(&data_020e9fd8, func_020c4a70(6));
    func_0209bc14(&data_020e9f18, func_020c4a84(6));
    func_0209bc14(&data_020e9ff8, func_020c4a70(7));
    func_0209bc14(&data_020e9f18, func_020c4a84(7));
    func_0209bc14(&data_020e9ed0);
    func_0209bc14(&data_020e9f78, &func_01ff8000);
    func_0209bc14(&data_020e9f18, (M2C_UNK *) 0x02000000);
    {
        s32 start = (s32) data_027e0000;
        func_0209bc14(&data_020e9f98, start);
        func_0209bc14(&data_020e9f18, start + 0x4000);
    }
    func_0209bc14(&data_020ea018, (M2C_UNK *) 0x037F8000);
    func_0209bc14(&data_020e9f18, (M2C_UNK *) 0x03800000);
    func_0209bc14(&data_020e9ed0);
}
