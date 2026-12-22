/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a8624();                         /* extern */
s32 func_020a8dc4();                   /* extern */
M2C_UNK func_020ad624();                     /* extern */
M2C_UNK func_020af188();                            /* extern */
extern u16 data_021cd3b0;
extern s32 data_021cd3b4;
extern void *data_021cd3b8;
extern void *data_021cd3bc;

s32 func_020adb28(void) {
    s32 temp_r0;

    M2C_FIELD(data_021cd3b8, s16 *, 0x528) = 0;
    M2C_FIELD(data_021cd3b8, s16 *, 0x52A) = 0;
    M2C_FIELD(data_021cd3b8, s16 *, 0x526) = 0;
    M2C_FIELD(data_021cd3b8, s16 *, 0x548) = 0;
    func_020ad624(0xA);
    if (M2C_FIELD(data_021cd3bc, s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_020a8dc4(data_021cd3b4, M2C_FIELD(data_021cd3b8, s32 *, 0x508), data_021cd3b0);
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        func_020a8624(M2C_FIELD(data_021cd3b8, s32 *, 0x508));
        M2C_FIELD(data_021cd3b8, s8 *, 0x50D) = 1;
        return 0;
    }
    func_020a8624(M2C_FIELD(data_021cd3b8, s32 *, 0x508));
    M2C_FIELD(data_021cd3b8, s8 *, 0x50D) = 1;
    func_020af188();
    return 0;
}
