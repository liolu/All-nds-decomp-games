/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
s32 func_020a74f0();
extern M2C_UNK data_ov104_0222b968;
extern M2C_UNK data_ov104_0222b978;
extern M2C_UNK data_ov104_0222b9c0;
extern M2C_UNK data_ov104_0222bad0;

void func_ov104_022249e8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x98);
    if ((0x20 & temp_r1) || (0x10 & temp_r1)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov104_0222b968));
        return;
    }
    if (temp_r1 & 0x80) {
        if (func_020a74f0((s32) (arg0 + 0x34)) != 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov104_0222bad0));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov104_0222b9c0));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov104_0222b978));
}
