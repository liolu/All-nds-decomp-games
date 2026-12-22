/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020083a8();                            /* extern */
M2C_UNK func_0205d5fc();                            /* extern */
extern void *data_0208ac20;

void func_02000ee0(void) {
    func_0205d5fc();
    func_020083a8();
    *(s32 *) 0x040004C8 = 0x2D8B6127;
    *(s32 *) 0x040004CC = (s32) (u16) (M2C_FIELD(data_0208ac20, s8 *, 0x9C00) | (M2C_FIELD(data_0208ac20, s8 *, 0x9C01) << 5) |
                                       (M2C_FIELD(data_0208ac20, s8 *, 0x9C02) << 0xA));
    *(s32 *) 0x040004C8 = 0x6D8B6127;
    *(s32 *) 0x040004CC = 0x40007FFF;
    *(s32 *) 0x040004C4 = 0x7FFF;
    *(s32 *) 0x040004C0 = 0x4210FFFF;
    *(u16 *) 0x04000060 &= 0xCFFB;
}
