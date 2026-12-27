#include "m2c.h"

M2C_UNK func_0201c76c();                            /* extern */
M2C_UNK func_0201c7f8();                            /* extern */
extern s8 data_0215cc65;
extern s32 data_02165080;

void func_0201c8ac(void) {
    func_0201c7f8();
    func_0201c76c();
    func_0201c76c();
    if ((data_0215cc65 == 2) && (data_02165080 & 1)) {
        return;
    }
    func_0201c7f8();
}
