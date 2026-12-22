#include "m2c.h"

M2C_UNK func_01ffa13c();                     /* extern */
M2C_UNK func_01ffa5b8();                            /* extern */
M2C_UNK func_02004e60();            /* extern */
M2C_UNK func_0208184c();                            /* extern */
M2C_UNK func_02081ae4();                            /* extern */
M2C_UNK func_02081ee4();                            /* extern */
M2C_UNK func_0208f4d8();                            /* extern */
M2C_UNK func_0208f4f0();                            /* extern */
M2C_UNK func_02090390();                            /* extern */
M2C_UNK func_02091bf4();                            /* extern */
M2C_UNK func_0209db48();                            /* extern */
M2C_UNK func_020b2400();                            /* extern */
M2C_UNK func_020b25b8();                            /* extern */
extern M2C_UNK (*data_02168fe8)();
extern u8 data_027e15b4;
extern s32 data_027e15bc;

void func_020e4594(void) {
    if (data_027e15b4 == 0) {
        return;
    }
    data_02168fe8 = NULL;
    func_0208f4d8();
    data_027e15bc += 1;
    func_0208184c();
    func_02081ae4();
    func_02090390();
    func_02081ee4();
    func_01ffa13c(3);
    func_01ffa5b8();
    func_01ffa13c(4);
    func_01ffa5b8();
    func_01ffa13c(5);
    func_01ffa5b8();
    func_01ffa13c(6);
    func_01ffa5b8();
    func_01ffa13c(7);
    func_01ffa5b8();
    func_01ffa13c(8);
    func_01ffa5b8();
    func_02091bf4();
    func_020b2400();
    func_020b25b8();
    func_01ffa13c(9);
    func_01ffa5b8();
    func_01ffa13c(0xA);
    func_01ffa5b8();
    func_0209db48();
    if (data_02168fe8 != NULL) {
        data_02168fe8();
    }
    data_027e15b4 = 0;
    func_0208f4f0();
    func_02004e60(1, 1);
}
