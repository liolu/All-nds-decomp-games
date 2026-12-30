#include "m2c.h"

M2C_UNK func_02005548(); /* extern */
M2C_UNK func_0209bc04();                   /* extern */
M2C_UNK func_0209bc28();                     /* extern */
extern M2C_UNK data_020ea1f8;
extern M2C_UNK data_020ea200;
extern M2C_UNK data_020ea204;
extern M2C_UNK data_020ea20c;
extern M2C_UNK data_020ea214;
extern M2C_UNK data_020ea21c;
extern M2C_UNK data_020ea224;

void func_02005a00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_02005548(arg0 + 0x20, 0x3B800, 0x4800, 0x10);
    func_0209bc04(&data_020ea1f8);
    func_0209bc28(0x4800);
    func_0209bc04(&data_020ea200);
    func_02005548(arg0 + 0x28, 0x20000, 0x1B800, 0x10);
    func_0209bc04(&data_020ea204);
    func_0209bc28(0x1B800);
    func_0209bc04(&data_020ea200);
    func_02005548(arg0 + 0x30, 0, 0x20000, 0x40);
    func_0209bc04(&data_020ea20c);
    func_0209bc28(0x20000);
    func_0209bc04(&data_020ea200);
    func_02005548(arg0 + 0x38, 0, 0x1B800, 0x10);
    func_0209bc04(&data_020ea214);
    func_0209bc28(0x1B800);
    func_0209bc04(&data_020ea200);
    func_02005548(arg0 + 0x40, 0x1B800, 0x4800, 0x10);
    func_0209bc04(&data_020ea21c);
    func_0209bc28(0x4800);
    func_0209bc04(&data_020ea200);
    func_02005548(arg0 + 0x48, 0x24800, 0x1B800, 0x30);
    func_0209bc04(&data_020ea224);
    func_0209bc28(0x1B800);
    func_0209bc04(&data_020ea200);
}
