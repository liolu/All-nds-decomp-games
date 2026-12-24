/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                            /* extern */
M2C_UNK func_02002010();                    /* extern */

void func_ov011_02223c68(s32 arg0, void *arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001c44();
    func_02001970(&sp4, (((u32) (M2C_FIELD(arg1, s32 *, 0xC) << 0x13) >> 0x13) - 0xDD4) << 0xC);
    func_02001960(arg0, &sp4);
    func_02001970(&sp0, (((u32) (M2C_FIELD(arg1, s32 *, 0xC) << 6) >> 0x13) - 0x9D8) << 0xC);
    func_02001960(arg0 + 4, &sp0);
    func_02002010(arg0 + 8, 0);
}
