/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020145dc();                      /* extern */
M2C_UNK func_02022268();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_0217fa80;
extern M2C_UNK data_0217fa90;
extern M2C_UNK data_0217faac;
extern M2C_UNK data_0217fabc;
extern M2C_UNK data_0217fad0;
extern M2C_UNK data_0217fae4;
extern M2C_UNK data_0217faf8;
extern M2C_UNK data_021806cc;
extern M2C_UNK data_021806e8;
extern M2C_UNK data_02181718;
extern u8 data_021c3f84;

void *func_020230c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02181718;
    if (M2C_FIELD(arg0, u8 *, 0x2580) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0xC) = (u8) data_021c3f84;
    }
    data_021c3f84                       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2550) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2550) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2550) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2540) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x2540) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x2540) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2504) = &data_0217fa80;
    func_02022268(arg0 + 0x2504);
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x24F0) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x24F0) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x24F0) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x24B0) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x24B0) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x24B0) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2470) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x2470) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x2470) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x23F0) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x23F0) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x23F0) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217fa80;
    func_02022268(arg0 + 0x23B4);
    func_020145dc(arg0);
    func_020c4314(arg0);
    return arg0;
}
