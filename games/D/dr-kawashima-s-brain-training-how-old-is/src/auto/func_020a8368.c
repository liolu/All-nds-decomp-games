/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a8534();
void func_020a7b64();
void func_020a7dcc();
void func_020a8368(s32 arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x94A4);
    func_020a8534(temp_r4, 0, 0, M2C_FIELD(arg0, s32 *, 0x3E88), 0);
    func_020a7b64(arg0, temp_r4);
    func_020a7dcc(arg0, temp_r4, *(s32 *) (temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0x27) * 4)));
    M2C_FIELD(arg0, s32 *, 0x94A4) = (s32) * (s32 *) (temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0x27) * 4));
}
