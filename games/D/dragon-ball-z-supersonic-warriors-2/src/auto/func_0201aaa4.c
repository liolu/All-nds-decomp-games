/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_020c77fc;
extern M2C_UNK data_020c77fe;
extern M2C_UNK data_020c7800;
extern M2C_UNK data_020c7802;
extern M2C_UNK data_020c7804;
extern void *data_020d5ffc;

void func_0201aaa4(void *arg0, s8 *arg1) {
    M2C_FIELD(arg0, u16 *, 2) = (u16) * ((u16 *) ((s8 *) &data_020c7802 + (M2C_FIELD(data_020d5ffc, u8 *, 0xCBE) * 0x1E)));
    M2C_FIELD(arg0, u16 *, 6) = (u16) * ((u16 *) ((s8 *) &data_020c7804 + (M2C_FIELD(data_020d5ffc, u8 *, 0xCBE) * 0x1E)));
    M2C_FIELD(arg0, u16 *, 0) = (u16) * ((u16 *) ((s8 *) &data_020c77fe + (M2C_FIELD(data_020d5ffc, u8 *, 0xCBE) * 0x1E)));
    M2C_FIELD(arg0, u16 *, 4) = (u16) * ((u16 *) ((s8 *) &data_020c7800 + (M2C_FIELD(data_020d5ffc, u8 *, 0xCBE) * 0x1E)));
    *arg1                     = (s8) * ((u16 *) ((s8 *) &data_020c77fc + (M2C_FIELD(data_020d5ffc, u8 *, 0xCBE) * 0x1E)));
}
