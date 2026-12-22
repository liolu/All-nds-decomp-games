/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a490(); /* extern */

void func_0205d294(void *arg0) {
    s32 temp_ip;
    s32 temp_r3;
    u16 temp_lr;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x24);
    temp_ip = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_lr = M2C_FIELD(temp_r1, u16 *, 0x3A);
    temp_r3 = temp_ip + temp_lr;
    if ((temp_r3 >= 0x7F) && (temp_r3 <= (s32) (temp_lr + 0x7F))) {
        func_0202a490((s16) M2C_FIELD(arg0, s32 *, 0x28), (s16) temp_ip, M2C_FIELD(arg0, s16 *, 8),
                      M2C_FIELD(temp_r1, u16 *, 0x38), (s32) (u16) (temp_lr - 1), temp_r1, 0x1F);
        return;
    }
    func_0202a490((s16) M2C_FIELD(arg0, s32 *, 0x28), (s16) temp_ip, M2C_FIELD(arg0, s16 *, 8),
                  M2C_FIELD(temp_r1, u16 *, 0x38), (s32) temp_lr, temp_r1, 0x1F);
}
