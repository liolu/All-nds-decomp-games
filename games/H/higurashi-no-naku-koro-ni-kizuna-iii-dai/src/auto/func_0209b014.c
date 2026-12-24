#include "m2c.h"

M2C_UNK func_02031b68();                         /* extern */
M2C_UNK func_02092124();                         /* extern */
M2C_UNK func_02095204();                         /* extern */
M2C_UNK func_020996ac();                            /* extern */
extern u16 data_02111958;

void func_0209b014(s32 arg0) {
    if (arg0 == 0) {
        data_02111958 &= ~0x800;
        func_020996ac();
    }
    func_02092124(arg0);
    func_02031b68(arg0);
    func_02095204(arg0);
}
