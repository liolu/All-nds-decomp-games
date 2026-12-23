/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200580c(M2C_UNK *);                   /* extern */
M2C_UNK func_02005890(M2C_UNK *);                   /* extern */
M2C_UNK func_0204c118(s32, M2C_UNK);                /* extern */
M2C_UNK func_0204c378(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_020bcc00;
extern u8 data_020bd6e8;
extern M2C_UNK data_020bd724;
extern M2C_UNK data_020bd72c;

void func_02067968(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (data_020bd6e8 == 0) {
        return;
    }
    func_0200580c(&data_020bd72c);
    func_0204c118(*((M2C_UNK *) ((s8 *) &data_020bd724 + (arg0 * 4))), 0x3F800000);
    func_0204c378(*((M2C_UNK *) ((s8 *) &data_020bd724 + (arg0 * 4))),
                  M2C_FIELD(((arg2 * 0xC) + M2C_FIELD(&data_020bcc00, s32 *, 0xA48)), s32 *, 0x20), arg1);
    func_02005890(&data_020bd72c);
}
