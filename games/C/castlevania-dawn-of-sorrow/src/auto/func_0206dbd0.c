/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_0206db64(); /* extern */
M2C_UNK func_0206e950();                            /* extern */
extern M2C_UNK data_0208a95c;
extern M2C_UNK data_0208a990;

void func_0206dbd0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (arg3 != 0) {
        func_0206db64(&data_0208a95c, arg0, arg1, arg2);
        func_0206e950();
        return;
    }
    func_0206db64(&data_0208a990, arg0, arg1, arg2);
}
