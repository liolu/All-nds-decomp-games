#include "m2c.h"

void func_02026728();
void func_020268fc();
void func_02026a94();
void func_02026408();
void func_02026598(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 <= 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r1 - 1);
    temp_r1_2                 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r1_2) {                            /* irregular */
        case 0:
            func_02026728(arg0);
            break;
        case 1:
            func_020268fc(arg0);
            break;
        case 2:
            func_02026a94(arg0);
            break;
    }
    func_02026408(arg0, 0, 0, (s32) M2C_FIELD(arg0, f32 *, 0x10), (s32) M2C_FIELD(arg0, f32 *, 0x14),
                  (s32) M2C_FIELD(arg0, f32 *, 0x18), (s32) M2C_FIELD(arg0, f32 *, 0x1C));
    func_02026408(arg0, 0, 1, (s32) M2C_FIELD(arg0, f32 *, 0x20), (s32) M2C_FIELD(arg0, f32 *, 0x24),
                  (s32) M2C_FIELD(arg0, f32 *, 0x28), (s32) M2C_FIELD(arg0, f32 *, 0x2C));
    func_02026408(arg0, 1, 0, (s32) M2C_FIELD(arg0, f32 *, 0x30), (s32) M2C_FIELD(arg0, f32 *, 0x34),
                  (s32) M2C_FIELD(arg0, f32 *, 0x38), (s32) M2C_FIELD(arg0, f32 *, 0x3C));
    func_02026408(arg0, 1, 1, (s32) M2C_FIELD(arg0, f32 *, 0x40), (s32) M2C_FIELD(arg0, f32 *, 0x44),
                  (s32) M2C_FIELD(arg0, f32 *, 0x48), (s32) M2C_FIELD(arg0, f32 *, 0x4C));
}
