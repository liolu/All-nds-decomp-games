/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0211b784();                         /* extern */
s32 func_0211bd88();                   /* extern */
M2C_UNK func_02120120();                     /* extern */
M2C_UNK func_02121a4c();                            /* extern */
extern u16 data_022db530;
extern s32 data_022db534;
extern void *data_022db538;
extern void *data_022db53c;

s32 func_02120488(void) {
    s32 temp_r0;

    M2C_FIELD(data_022db538, s16 *, 0x528) = 0;
    M2C_FIELD(data_022db538, s16 *, 0x52A) = 0;
    M2C_FIELD(data_022db538, s16 *, 0x526) = 0;
    M2C_FIELD(data_022db538, s16 *, 0x548) = 0;
    func_02120120(0xA);
    if (M2C_FIELD(data_022db53c, s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_0211bd88(data_022db534, M2C_FIELD(data_022db538, s32 *, 0x508), data_022db530);
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_0211b784(M2C_FIELD(data_022db538, s32 *, 0x508));
        M2C_FIELD(data_022db538, s8 *, 0x50D) = 1;
        return 0;
    }
    func_0211b784(M2C_FIELD(data_022db538, s32 *, 0x508));
    M2C_FIELD(data_022db538, s8 *, 0x50D) = 1;
    func_02121a4c();
    return 0;
}
