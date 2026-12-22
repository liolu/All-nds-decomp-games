#include "m2c.h"

M2C_UNK func_02005944();                   /* extern */
M2C_UNK func_02007e30();                            /* extern */
M2C_UNK func_02008540();                            /* extern */
extern s32 data_02081e2c;
extern M2C_UNK data_02081e30;

void func_02007dd0(void) {
    if (data_02081e2c != 0) {
        return;
    }
    data_02081e2c = 1;
    func_02005944(&data_02081e30);
    func_02007e30();
    func_02008540();
}
