/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020827b8();    /* extern */
M2C_UNK func_02128584();          /* extern */
extern s32 data_0218c748;
extern M2C_UNK data_022cbe88;
extern M2C_UNK data_022cc758;
extern M2C_UNK data_022ccfcc;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02092398(s8 arg0) {
    u32 temp_r1;

    temp_r1                                = arg0 - 0xF;
    M2C_FIELD(&data_022cc758, s8 *, 0)     = arg0;
    M2C_FIELD(&data_022cc758, s32 *, 8)    = (s32) data_0218c748;
    M2C_FIELD(&data_022cc758, s32 *, 0x14) = 1;
    switch (temp_r1) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
            if (data_022cd0ac != 0) {
                M2C_FIELD(&data_022cbe88, s32 *, 8) = (s32) data_0218c748;
                func_020827b8(arg0, 0,
                              (u8) M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), 0);
            }
            break;
    }
    func_02128584(&data_022ccfcc, 1);
}
