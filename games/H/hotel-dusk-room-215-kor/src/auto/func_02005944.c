#include "m2c.h"

M2C_UNK func_0200548c(); /* extern */
M2C_UNK func_0209bb68();                   /* extern */
M2C_UNK func_0209bb8c();                     /* extern */
extern M2C_UNK data_020e8c6c;
extern M2C_UNK data_020e8c74;
extern M2C_UNK data_020e8c78;
extern M2C_UNK data_020e8c80;
extern M2C_UNK data_020e8c88;
extern M2C_UNK data_020e8c90;
extern M2C_UNK data_020e8c98;

void func_02005944(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_0200548c(arg0 + 0x20, 0x3B800, 0x4800, 0x10);
    func_0209bb68(&data_020e8c6c);
    func_0209bb8c(0x4800);
    func_0209bb68(&data_020e8c74);
    func_0200548c(arg0 + 0x28, 0x20000, 0x1B800, 0x10);
    func_0209bb68(&data_020e8c78);
    func_0209bb8c(0x1B800);
    func_0209bb68(&data_020e8c74);
    func_0200548c(arg0 + 0x30, 0, 0x20000, 0x40);
    func_0209bb68(&data_020e8c80);
    func_0209bb8c(0x20000);
    func_0209bb68(&data_020e8c74);
    func_0200548c(arg0 + 0x38, 0, 0x1B800, 0x10);
    func_0209bb68(&data_020e8c88);
    func_0209bb8c(0x1B800);
    func_0209bb68(&data_020e8c74);
    func_0200548c(arg0 + 0x40, 0x1B800, 0x4800, 0x10);
    func_0209bb68(&data_020e8c90);
    func_0209bb8c(0x4800);
    func_0209bb68(&data_020e8c74);
    func_0200548c(arg0 + 0x48, 0x24800, 0x1B800, 0x30);
    func_0209bb68(&data_020e8c98);
    func_0209bb8c(0x1B800);
    func_0209bb68(&data_020e8c74);
}
