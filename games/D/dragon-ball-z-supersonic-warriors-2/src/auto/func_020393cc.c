/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(void *);                      /* extern */
M2C_UNK func_0200ab80();                            /* extern */
M2C_UNK func_0200bba0();                            /* extern */
extern M2C_UNK data_020d60ac;
extern M2C_UNK data_020d60b8;

void func_020393cc(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (M2C_FIELD(temp_r4, s32 *, 4) != 0) {
        func_0200ab80();
    }
    if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
        func_0200ab80();
    }
    if (M2C_FIELD(temp_r4, s32 *, 0) != 0) {
        func_0200bba0();
    }
    ((u8 *) &data_020d60ac)[M2C_FIELD(temp_r4, u8 *, 0xC)]                       = 0xFF;
    *((M2C_UNK *) ((s8 *) &data_020d60b8 + (M2C_FIELD(temp_r4, u8 *, 0xC) * 4))) = 0;
    func_02008798(temp_r4);
}
