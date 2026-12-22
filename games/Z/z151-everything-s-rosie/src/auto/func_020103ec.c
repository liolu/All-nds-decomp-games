/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020088a8();                            /* extern */
M2C_UNK func_020089b0();          /* extern */
s32 func_020089fc();                /* extern */
M2C_UNK func_020100d4();                            /* extern */
M2C_UNK func_0201035c();                     /* extern */
M2C_UNK func_0201049c();                            /* extern */
M2C_UNK func_0201072c();                   /* extern */
extern M2C_UNK data_020794f4;
extern M2C_UNK data_020795e0;
extern M2C_UNK func_02010680;
extern M2C_UNK func_020106a8;
extern M2C_UNK func_02010718;

void func_020103ec(void) {
    if (M2C_FIELD(&data_020794f4, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020794f4, s32 *, 8) = 1;
    func_020100d4();
    M2C_FIELD(&data_020794f4, s32 *, 0xC) = 0;
    func_020088a8();
    do {

    } while (func_020089fc(0xD, 1) == 0);
    func_020089b0(0xD, &func_02010680);
    func_0201049c();
    func_020089b0(0xD, NULL);
    func_020089b0(0xD, &func_020106a8);
    M2C_FIELD(&data_020794f4, s32 *, 0x18) = 0;
    func_0201072c(&data_020795e0);
    func_020089b0(0x11, &func_02010718);
    func_0201035c(0);
}
