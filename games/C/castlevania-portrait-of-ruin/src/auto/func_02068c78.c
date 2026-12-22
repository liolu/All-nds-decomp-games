/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068d2c();                            /* extern */
extern void *data_020ca580;

void func_02068c78(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x74) & 0x8000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(data_020ca580, s32 *, 0x1B798));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(data_020ca580, s32 *, 0x1B79C));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    func_02068d2c();
}
