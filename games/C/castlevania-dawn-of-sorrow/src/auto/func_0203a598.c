/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203a644(); /* extern */
void *func_0203a9e0();          /* extern */
extern void *data_0208ac20;

s32 func_0203a598(void *arg0, s32 arg1) {
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = func_0203a9e0(M2C_FIELD(data_0208ac20, u8 *, 0x36A72), 0x70, 1);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, s8 *, 0x2C) = (s8) M2C_FIELD(temp_r0, s8 *, 0x1A);
        } else {
            M2C_FIELD(arg0, s8 *, 0x2C) = -1;
        }
        func_0203a644(M2C_FIELD(data_0208ac20, u8 *, 0x36A72), (s8) M2C_FIELD(arg0, s16 *, 0x40),
                      (s8) M2C_FIELD(arg0, s16 *, 0x42), arg0 + 0x44, arg1, 0x70, 1);
        return 1;
    }
    return 0;
}
