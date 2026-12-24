/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200f9f0();                                /* extern */
M2C_UNK func_0200fa00(M2C_UNK);                     /* extern */
M2C_UNK func_020afcf8(M2C_UNK *);                   /* extern */
M2C_UNK func_020afd10(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020d5fa8;
extern M2C_UNK data_020d5fb4;

void func_0200fc60(void) {
    if (func_0200f9f0() == 0) {
        return;
    }
    func_020afd10(&data_020d5fb4);
    func_020afcf8(&data_020d5fa8);
    func_0200fa00(0);
}
