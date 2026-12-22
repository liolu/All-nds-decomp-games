/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007610();                            /* extern */
M2C_UNK func_02098d70();                            /* extern */
extern void *data_020ca580;

void func_02001168(void) {
    func_02098d70();
    func_02007610();
    *(s32 *) 0x040004C8 = 0x2D8B6127;
    *(s32 *) 0x040004CC = (s32) (u16) (M2C_FIELD(data_020ca580, s8 *, 0x6278) | (M2C_FIELD(data_020ca580, s8 *, 0x6279) << 5) |
                                       (M2C_FIELD(data_020ca580, s8 *, 0x627A) << 0xA));
    *(s32 *) 0x040004C8 = 0x6D8B6127;
    *(s32 *) 0x040004CC = 0x40007FFF;
    *(s32 *) 0x040004C4 = 0x7FFF;
    *(s32 *) 0x040004C0 = 0x4210FFFF;
    *(u16 *) 0x04000060 &= 0xCFFB;
}
