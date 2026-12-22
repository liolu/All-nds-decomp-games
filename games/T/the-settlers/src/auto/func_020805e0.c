#include "m2c.h"

M2C_UNK func_02080154();                     /* extern */
M2C_UNK func_0208030c();                     /* extern */
M2C_UNK func_02080438();                     /* extern */
M2C_UNK func_020806f8();                            /* extern */
extern u8 data_020af0a0;

void func_020805e0(M2C_UNK arg0, s32 arg1) {
    func_020806f8();
    if ((arg1 & 7) == data_020af0a0) {
        func_0208030c(arg0);
    }
    func_02080154(arg0);
    func_02080438(arg0);
}
