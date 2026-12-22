/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203c840();                                /* extern */
M2C_UNK func_0203f418();                            /* extern */
M2C_UNK func_02040750();           /* extern */
extern void *data_0218c974;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_0203ed00(void *arg0) {
    s32 temp_r0;

    func_0203f418();
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 2) {
        func_02040750(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C), -1);
    }
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 0xB;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0203c840();
}
