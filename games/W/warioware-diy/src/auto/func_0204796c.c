/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02044bc4();                 /* extern */
M2C_UNK func_02044c94();                      /* extern */
M2C_UNK func_0204ce94();    /* extern */
extern M2C_UNK data_021cc99c;

s32 func_0204796c(void *arg0) {
    s32 sp0;

    if (M2C_FIELD(arg0, void **, 0x11C) == NULL) {
        return 1;
    }
    sp0 = 0;
    func_0204ce94(arg0, &sp0, &data_021cc99c);
    if (sp0 != -1) {
        if (M2C_FIELD(arg0, u8 *, 0xD5) == 0) {
            M2C_FIELD(arg0, u8 *, 0xD5) = 1U;
            func_02044bc4(M2C_FIELD(arg0, void **, 0x11C), sp0);
        }
        if (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), u8 *, 0x1400) << 0x1D) >> 0x1F) == 0) {
            return 0;
        }
        goto block_8;
    }
    func_02044c94(M2C_FIELD(arg0, void **, 0x11C));
block_8:
    M2C_FIELD(arg0, u8 *, 0xD5) = 0U;
    return 0;
}
