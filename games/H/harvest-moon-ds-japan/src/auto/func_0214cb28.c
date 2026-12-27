/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02146fec();                            /* extern */
s32 func_021471d0();                /* extern */
M2C_UNK func_021471f8();          /* extern */
M2C_UNK func_0214c870();                            /* extern */
M2C_UNK func_0214c96c();                            /* extern */
extern s32 data_022c4a70;
extern s32 data_022c4a74;
extern M2C_UNK func_0214c8d0;
extern M2C_UNK func_0214c930;

void func_0214cb28(void) {
    if (data_022c4a70 != 0) {
        return;
    }
    data_022c4a70 = 1;
    func_0214c870();
    func_02146fec();
    do {

    } while (func_021471d0(0xD, 1) == 0);
    func_021471f8(0xD, &func_0214c930);
    func_0214c96c();
    func_021471f8(0xD, NULL);
    func_021471f8(0xD, &func_0214c8d0);
    data_022c4a74 = 0;
}
