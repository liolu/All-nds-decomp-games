/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02018a88();                            /* extern */
M2C_UNK func_02018d10();                     /* extern */
M2C_UNK func_02018e50();                            /* extern */
M2C_UNK func_020190e0();                   /* extern */
M2C_UNK func_02029aa8();                            /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
extern M2C_UNK data_0205f4d4;
extern M2C_UNK data_0205f5c0;
extern M2C_UNK func_02019034;
extern M2C_UNK func_0201905c;
extern M2C_UNK func_020190cc;

void func_02018da0(void) {
    if (M2C_FIELD(&data_0205f4d4, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_0205f4d4, s32 *, 8) = 1;
    func_02018a88();
    M2C_FIELD(&data_0205f4d4, s32 *, 0xC) = 0;
    func_02029aa8();
    do {

    } while (func_02029bfc(0xD, 1) == 0);
    func_02029bb0(0xD, &func_02019034);
    func_02018e50();
    func_02029bb0(0xD, NULL);
    func_02029bb0(0xD, &func_0201905c);
    M2C_FIELD(&data_0205f4d4, s32 *, 0x18) = 0;
    func_020190e0(&data_0205f5c0);
    func_02029bb0(0x11, &func_020190cc);
    func_02018d10(0);
}
