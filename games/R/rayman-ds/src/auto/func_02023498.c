/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0202350c();                          /* extern */
s32 func_020238c4();                  /* extern */
extern s8 data_020bcf40;

s32 func_02023498(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_0202350c();
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x74) & 2;
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x68);
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    if (data_020bcf40 != 0) {
        return (s32) data_020bcf40;
    }
    temp_r0 = func_020238c4(arg0, arg0 + 0x2C);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0202350c(arg0);
}
