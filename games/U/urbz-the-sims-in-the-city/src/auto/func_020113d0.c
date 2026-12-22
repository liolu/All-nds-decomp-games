/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_02034ff4();            /* extern */
M2C_UNK func_0209781c();                            /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_02141120;
extern s8 data_02141c28;
extern s32 data_02141fec;
extern void *data_021420d0;
extern s32 data_027c0004;

void func_020113d0(void) {
    M2C_FIELD(&data_02141120, s32 *, 0xAE4) = (s32) M2C_FIELD(data_021420d0, s16 *, 0x38);
    if (M2C_FIELD(&data_02141120, u8 *, 0x149) != 0) {
        if ((s32) M2C_FIELD(data_021420d0, s16 *, 0x38) >= 0) {
            func_02034ff4(0x26, 1);
            data_02141c28 = 1;
            data_02141fec = 0x3D;
        }
        M2C_FIELD(&data_02141120, u8 *, 0x149) = (u8) (M2C_FIELD(&data_02141120, u8 *, 0x149) - 1);
    }
    func_0201743c();
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0209781c();
}
