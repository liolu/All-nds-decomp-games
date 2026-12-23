/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200580c(M2C_UNK *);                   /* extern */
M2C_UNK func_02005890(M2C_UNK *);                   /* extern */
M2C_UNK func_0204c0bc(s32);                         /* extern */
M2C_UNK func_0204c1e4(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd724;
extern M2C_UNK data_020bd72c;

void func_02067af4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_020bd6e8, s32 *, 0x38) == 0) {
        return;
    }
    func_0200580c(&data_020bd72c);
    func_0204c1e4(*((M2C_UNK *) ((s8 *) &data_020bd724 + (arg0 * 4))), 0, arg1 * 0x10);
    func_0204c0bc(*((M2C_UNK *) ((s8 *) &data_020bd724 + (arg0 * 4))));
    func_02005890(&data_020bd72c);
}
