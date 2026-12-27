/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020047e8();                      /* extern */
M2C_UNK func_020cabb8();                            /* extern */
M2C_UNK func_020ffc54();                      /* extern */
M2C_UNK func_021343d0();                            /* extern */
M2C_UNK func_0214b1c4(); /* extern */
M2C_UNK func_0214b22c(); /* extern */
M2C_UNK func_0214c7ec();          /* extern */
extern M2C_UNK (*data_022ea518)(void *);
extern M2C_UNK data_022ea538;
extern M2C_UNK data_022ea938;

u16 func_02128b90(void *arg0) {
    func_0214c7ec(&data_022ea538, 0x400);
    func_0214b22c(&data_022ea538, 0, 0x400);
    func_0214c7ec(&data_022ea938, 0x400);
    func_0214b1c4(&data_022ea938, 0, 0x400);
    if (M2C_FIELD(arg0, u8 *, 0x3694) == 0) {
        func_020ffc54(arg0 + 0x398);
        func_021343d0();
        data_022ea518(arg0);
    }
    func_020047e8(arg0 + 0x366C);
    func_020cabb8();
    return *(u16 *) 0x04000004;
}
