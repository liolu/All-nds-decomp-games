/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020216b0(); /* extern */
M2C_UNK func_02066b60();                      /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c56f0;
extern s32 data_0213d7fc;
extern M2C_UNK data_ov007_022becc4;

void func_02066a48(void *arg0) {
    void *temp_r2;

    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d7fc, &data_020c56f0, &data_ov007_022becc4, 1) == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    func_02066b60(arg0);
    temp_r2                      = arg0 + 0xD0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x6580;
    M2C_FIELD(temp_r2, s8 *, 4)  = -0xA;
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) (M2C_FIELD(arg0, s16 *, 0x84) + M2C_FIELD(temp_r2, s8 *, 4));
}
