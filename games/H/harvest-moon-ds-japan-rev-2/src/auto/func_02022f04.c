/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014530();                      /* extern */
M2C_UNK func_020220ac();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_0217de80;
extern M2C_UNK data_0217de90;
extern M2C_UNK data_0217deac;
extern M2C_UNK data_0217debc;
extern M2C_UNK data_0217ded0;
extern M2C_UNK data_0217dee4;
extern M2C_UNK data_0217def8;
extern M2C_UNK data_0217eaf8;
extern M2C_UNK data_0217eb14;
extern M2C_UNK data_0217fb18;
extern u8 data_021c2384;

void *func_02022f04(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217fb18;
    if (M2C_FIELD(arg0, u8 *, 0x2580) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0xC) = (u8) data_021c2384;
    }
    data_021c2384                       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2550) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2550) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2550) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217eaf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2540) = &data_0217eb14;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217de90;
    M2C_FIELD(arg0, M2C_UNK **, 0x2540) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x2540) = &data_0217def8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2510) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2504) = &data_0217de80;
    func_020220ac(arg0 + 0x2504);
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217eaf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24F0) = &data_0217eb14;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217de90;
    M2C_FIELD(arg0, M2C_UNK **, 0x24F0) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x24F0) = &data_0217def8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24C0) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217eaf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24B0) = &data_0217eb14;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217de90;
    M2C_FIELD(arg0, M2C_UNK **, 0x24B0) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x24B0) = &data_0217def8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2480) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217eaf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2470) = &data_0217eb14;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217de90;
    M2C_FIELD(arg0, M2C_UNK **, 0x2470) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x2470) = &data_0217def8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2440) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217eaf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_0217eb14;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217de90;
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_0217def8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2400) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217eaf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x23F0) = &data_0217eb14;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217de90;
    M2C_FIELD(arg0, M2C_UNK **, 0x23F0) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0x23F0) = &data_0217def8;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217de80;
    func_020220ac(arg0 + 0x23B4);
    func_02014530(arg0);
    func_020c3014(arg0);
    return arg0;
}
