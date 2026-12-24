/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a5a4(s32);                         /* extern */
M2C_UNK func_02092e00(u16 *, M2C_UNK *);            /* extern */
M2C_UNK func_02092f18(M2C_UNK *, u16);              /* extern */
M2C_UNK func_02093038();                            /* extern */
M2C_UNK func_020931c4(u16);                         /* extern */
extern M2C_UNK data_020d92bc;
extern u16 data_020d92c0;
extern void *data_020d92c4;

void func_02093228(void) {
    func_020931c4(data_020d92c0);
    func_02093038();
    func_02092f18(&data_020d92bc, data_020d92c0);
    func_0200a5a4(M2C_FIELD(data_020d92c4, s32 *, 0xC));
    data_020d92c0 += 1;
    func_02092e00(&data_020d92c0, &data_020d92bc);
}
