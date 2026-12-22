/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dac();           /* extern */
s32 func_0209765c();                             /* extern */
M2C_UNK func_02097920();                         /* extern */
s32 func_02097b58();                         /* extern */
M2C_UNK func_020ab328();                    /* extern */
extern M2C_UNK data_02142014;
extern M2C_UNK data_02148fcc;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;

void func_020ab25c(s32 arg0) {
    s32 temp_r0;

    func_020ab328(arg0, *((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))));
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C)));
    func_020ab328(temp_r0, temp_r0);
    func_02001dac(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), 0x4B0000,
                  ((*((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) * 0x10) + 0x70) << 0x10);
    if (func_0209765c(M2C_FIELD(&data_02148fcc, s32 *, 0x10)) != 0) {
        func_02097920(M2C_FIELD(&data_02148fcc, s32 *, 0x10));
    }
    M2C_FIELD(&data_02148fcc, s32 *, 0x10) = func_02097b58(0);
}
