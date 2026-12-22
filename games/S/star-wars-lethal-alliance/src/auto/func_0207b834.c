#include "m2c.h"

M2C_UNK func_020622f8();                     /* extern */
M2C_UNK func_020643ec();                     /* extern */
M2C_UNK func_0206457c();          /* extern */
extern M2C_UNK func_0207b8e0;
extern M2C_UNK func_0207b970;

void func_0207b834(void) {
    func_0206457c(1, &func_0207b8e0);
    func_020643ec(1);
    func_0206457c(4, &func_0207b970);
    func_020622f8(0xBF);
    *(u16 *) 0x04000004 |= 0x20;
    func_020643ec(4);
}
