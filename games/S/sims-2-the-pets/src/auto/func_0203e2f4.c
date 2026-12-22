/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b9ccc(); /* extern */
M2C_UNK func_020cf27c();          /* extern */
M2C_UNK func_020d76c8();                /* extern */
s32 func_020d7724();                                /* extern */
s32 func_020d7734();                                /* extern */
M2C_UNK func_020dbc74();                            /* extern */
M2C_UNK func_020dc118(); /* extern */
extern M2C_UNK data_0213f860;

void func_0203e2f4(void) {
    func_020dc118(1, 0x40, 2, 4, 0x20, 8);
    func_020dbc74();
    func_020cf27c(&data_0213f860, 0x100);
    *(u16 *) 0x04000304 &= ~0x8000;
    func_020b9ccc(0x7C1F, 1, 0x7FFF, 0x3F, 0);
    func_020d76c8(func_020d7734(), 1);
    func_020d76c8(func_020d7724(), 1);
}
