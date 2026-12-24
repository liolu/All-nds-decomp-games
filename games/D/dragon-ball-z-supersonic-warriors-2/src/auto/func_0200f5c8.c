/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a03ec(M2C_UNK *);                   /* extern */
M2C_UNK func_020a3f54(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020d5ee0;
extern M2C_UNK data_020d5f7c;

void func_0200f5c8(u16 arg0) {
    M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) = arg0;
    if (M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) & 1) {
        func_020a03ec(&data_020d5f7c);
        return;
    }
    func_020a3f54(&data_020d5f7c);
}
