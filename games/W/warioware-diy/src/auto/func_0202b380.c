/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020308a0();                         /* extern */
M2C_UNK func_02032028();                         /* extern */
M2C_UNK func_020321e4();                         /* extern */
extern M2C_UNK data_021a33ec;
extern M2C_UNK data_021cad24;

void func_0202b380(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021a33ec + (arg1 * 4))) = *((M2C_UNK *) ((s8 *) &data_021a33ec + (arg1 * 4))) + 1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020308a0(M2C_FIELD(&data_021cad24, s32 *, 0xB2C));
            return;
        case 1:
            func_02032028(M2C_FIELD(&data_021cad24, s32 *, 0xB2C));
            return;
        case 2:
            func_020321e4(M2C_FIELD(&data_021cad24, s32 *, 0xB2C));
            return;
    }
}
