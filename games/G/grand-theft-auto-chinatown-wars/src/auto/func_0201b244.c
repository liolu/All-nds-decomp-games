/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201a6b8();                              /* extern */
M2C_UNK func_0201aa88();                            /* extern */
M2C_UNK func_0209b710();                   /* extern */
M2C_UNK func_0209d9a0();                            /* extern */
M2C_UNK func_0209de84();                            /* extern */
extern M2C_UNK data_021eb1d4;

void func_0201b244(void) {
    if (M2C_FIELD(func_0201a6b8(), s32 *, 0x14) == 6) {
        func_0209b710(&data_021eb1d4);
    }
    func_0209de84();
    func_0209d9a0();
    func_0201a6b8();
    func_0201aa88();
}
