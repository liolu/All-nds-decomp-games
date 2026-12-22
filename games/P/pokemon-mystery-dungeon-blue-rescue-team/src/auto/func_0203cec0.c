/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02021f68();    /* extern */
extern u16 data_020b2eb0;
extern u16 data_020b2eb4;
extern M2C_UNK data_020e04a4;
extern void *data_020e0584;

void func_0203cec0(void) {
    func_02021f68(data_020e0584 + 0x140, 0, 0x10);
    M2C_FIELD(data_020e0584, M2C_UNK **, 0xE0) = &data_020e04a4;
    M2C_FIELD(data_020e0584, u16 *, 0xE8)      = (u16) data_020b2eb4;
    M2C_FIELD(data_020e0584, s32 *, 0xE4)      = 4;
    M2C_FIELD(data_020e0584, M2C_UNK **, 0xEC) = &data_020e04a4;
    M2C_FIELD(data_020e0584, u16 *, 0xF4)      = (u16) data_020b2eb0;
    M2C_FIELD(data_020e0584, s32 *, 0xF0)      = 5;
    M2C_FIELD(data_020e0584, s32 *, 0xF8)      = 0;
    M2C_FIELD(data_020e0584, s16 *, 0x100)     = 0;
    M2C_FIELD(data_020e0584, s32 *, 0xFC)      = 1;
}
