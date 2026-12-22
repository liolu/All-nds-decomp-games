/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200cd50();                            /* extern */
M2C_UNK func_0200cda4();                            /* extern */
M2C_UNK func_02014974();                   /* extern */
M2C_UNK func_020204f8();                     /* extern */
M2C_UNK func_020205c4();                     /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_020454f0();   /* extern */
extern M2C_UNK data_0215df54;

void func_0200cc94(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_020454f0(0, 0, 0x10);
        func_02014974(&data_0215df54);
        func_0200cda4();
        func_020204f8(0x40);
        func_020454dc(0, 1, 2);
        return;
    }
    func_02014974(&data_0215df54);
    func_0200cd50();
    func_020205c4(0x40);
}
