/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
s32 func_020a74f0();
extern M2C_UNK data_ov055_0222c810;
extern M2C_UNK data_ov055_0222c828;
extern M2C_UNK data_ov055_0222c840;
extern M2C_UNK data_ov055_0222cc10;

void func_ov055_02224608(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x98);
    if ((0x20 & temp_r1) || (0x10 & temp_r1)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov055_0222c828));
        return;
    }
    if (temp_r1 & 0x80) {
        if (func_020a74f0((s32) (arg0 + 0x34)) != 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov055_0222cc10));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov055_0222c840));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov055_0222c810));
}
