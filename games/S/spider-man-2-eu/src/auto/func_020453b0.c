/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020542d4();                    /* extern */
extern s32 data_02162458;
extern s32 data_0216245c;
extern s32 data_02162460;
extern s32 data_02162464;
extern s32 data_02162468;
extern s32 data_0216246c;

void func_020453b0(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if ((s32) data_02162468 < (s32) data_02162464) {
        temp_r0       = data_02162468 + data_02162460;
        data_02162468 = temp_r0;
        if (temp_r0 > (s32) data_02162464) {
            data_02162468 = data_02162464;
        }
        func_020542d4(0x0400006C, data_02162468);
    } else if ((s32) data_02162468 > (s32) data_02162464) {
        temp_r0_2     = data_02162468 - data_02162460;
        data_02162468 = temp_r0_2;
        if (temp_r0_2 < (s32) data_02162464) {
            data_02162468 = data_02162464;
        }
        func_020542d4(0x0400006C, data_02162468);
    }
    if ((s32) data_0216245c < (s32) data_02162458) {
        temp_r0_3     = data_0216245c + data_0216246c;
        data_0216245c = temp_r0_3;
        if (temp_r0_3 > (s32) data_02162458) {
            data_0216245c = data_02162458;
        }
        func_020542d4(0x0400106C, data_0216245c);
        return;
    }
    if ((s32) data_0216245c <= (s32) data_02162458) {
        return;
    }
    temp_r0_4     = data_0216245c - data_0216246c;
    data_0216245c = temp_r0_4;
    if (temp_r0_4 < (s32) data_02162458) {
        data_0216245c = data_02162458;
    }
    func_020542d4(0x0400106C, data_0216245c);
}
