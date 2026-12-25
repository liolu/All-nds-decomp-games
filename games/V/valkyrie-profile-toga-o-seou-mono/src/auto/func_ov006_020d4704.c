/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_0208ee1c;
extern u16 data_020b8258;

void func_ov006_020d4704(void *arg0) {
    s32 var_r1;

    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) + (data_020b8258 << 9));
    var_r1                       = *(s16 *) ((s8 *) &data_0208ee1c + (((s32) M2C_FIELD(arg0, u16 *, 0x1C) >> 4) * 4));
    if ((s32) var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0xE4) = (s32) (var_r1 * 4);
}
