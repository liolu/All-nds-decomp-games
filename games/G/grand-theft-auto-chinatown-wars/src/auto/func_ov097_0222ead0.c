/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov097_02230f34;

M2C_UNK **func_ov097_0222ead0(M2C_UNK **arg0) {
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020af2dc();
    *arg0 = &data_ov097_02230f34;
    func_020a1984((s8 *) arg0 + 0x20);
    func_020a1984((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x28);
    func_020a1984((s8 *) arg0 + 0x2C);
    func_020a1984((s8 *) arg0 + 0x30);
    func_020a1984((s8 *) arg0 + 0x34);
    func_020a1984((s8 *) arg0 + 0x38);
    func_020a1984((s8 *) arg0 + 0x3C);
    func_02001970(&spC, 0x18224);
    func_02001960((s8 *) arg0 + 0x34, &spC);
    func_02001970(&sp8, 0x38B02);
    func_02001960((s8 *) arg0 + 0x30, &sp8);
    func_02001970(&sp4, 0x24C0);
    func_02001960((s8 *) arg0 + 0x28, &sp4);
    func_02001970(&sp0, 0x1617C);
    func_02001960((s8 *) arg0 + 0x2C, &sp0);
    return arg0;
}
