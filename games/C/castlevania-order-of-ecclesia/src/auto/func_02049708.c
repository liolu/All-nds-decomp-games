#include "m2c.h"

M2C_UNK func_0202b714();                      /* extern */
void *func_0202bd8c();                           /* extern */
M2C_UNK func_0203c084();                      /* extern */
extern s32 data_020ffc54;
extern M2C_UNK data_020ffc58;

void func_02049708(void *arg0) {
    s16 temp_r1;
    void *temp_r0;

    temp_r0 = func_0202bd8c(M2C_FIELD(arg0, s16 *, 0x6C));
    if (M2C_FIELD(arg0, s8 *, 0x21) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x84) >= (s32) *M2C_FIELD(temp_r0, u16 **, 0xC)) {
        M2C_FIELD(arg0, s16 *, 0x84) = 0;
    }
    func_0203c084(arg0);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x148);
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s16 *, 0x86) = (s16) M2C_FIELD(arg0, s16 *, 0x88);
    } else if (data_020ffc54 & 2) {
        M2C_FIELD(arg0, s16 *, 0x86) = (s16) M2C_FIELD(arg0, s16 *, 0x88);
    } else {
        M2C_FIELD(arg0, s16 *, 0x86) = temp_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(&data_020ffc58, s32 *, 0x470));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(&data_020ffc58, s32 *, 0x474));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x130));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0x134));
    func_0202b714(arg0);
}
