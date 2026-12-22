/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000ec8();             /* extern */
s8 func_02057ef0();                               /* extern */
extern void *data_021420d0;

void func_0205abb4(void) {
    s8 temp_r0;
    s8 temp_r4;
    u8 temp_r5;

    temp_r5                                                          = M2C_FIELD(data_021420d0, u8 *, 0x1CA);
    temp_r4                                                          = func_02057ef0(temp_r5);
    temp_r0                                                          = func_02057ef0();
    M2C_FIELD(M2C_FIELD(data_021420d0, void **, 0x194), u8 *, 0x124) = temp_r5;
    M2C_FIELD(M2C_FIELD(data_021420d0, void **, 0x194), s8 *, 0x125) = temp_r4;
    M2C_FIELD(M2C_FIELD(data_021420d0, void **, 0x194), s8 *, 0x126) = temp_r0;
    func_02000e20(M2C_FIELD(data_021420d0, void **, 0x194), 1);
    func_02000ec8(M2C_FIELD(data_021420d0, void **, 0x194), 0x10);
    M2C_FIELD(M2C_FIELD(data_021420d0, void **, 0x194), s8 *, 0x127) = 0;
}
