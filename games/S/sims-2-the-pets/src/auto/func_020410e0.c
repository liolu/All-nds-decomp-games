/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020783c0();                            /* extern */
M2C_UNK func_020cc3dc();                   /* extern */
M2C_UNK func_020cc784();          /* extern */
M2C_UNK func_020cc7a0();              /* extern */
M2C_UNK func_020cc7bc();              /* extern */
M2C_UNK func_020cf26c();          /* extern */
M2C_UNK func_020cf27c();          /* extern */
M2C_UNK func_020d76c8();                /* extern */
s32 func_020d7724();                                /* extern */
s32 func_020d7734();                                /* extern */
M2C_UNK func_020dbc74();                            /* extern */
M2C_UNK func_020dc118(); /* extern */
extern M2C_UNK data_0213f860;
extern M2C_UNK data_0213f8ac;

void func_020410e0(void) {
    func_020dc118(7, 0x20, 0x40, 0x180, 0x10, 8);
    func_020dbc74();
    func_020cf27c(&data_0213f860, 0x100);
    func_020cf26c(&data_0213f860, 0x40);
    *(u16 *) 0x04000304 &= ~0x8000;
    func_020cc7bc(&data_0213f8ac, 0x18E3);
    func_020cc784(&data_0213f8ac, 0x190000);
    func_020cc7a0(&data_0213f8ac, 0x19A);
    func_020cc3dc(&data_0213f8ac);
    func_020783c0();
    func_020d76c8(func_020d7734(), 1);
    func_020d76c8(func_020d7724(), 1);
}
