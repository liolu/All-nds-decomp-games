/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
s32 func_020a74f0();
extern M2C_UNK data_ov109_0222f248;
extern M2C_UNK data_ov109_0222f250;
extern M2C_UNK data_ov109_0222f258;
extern M2C_UNK data_ov109_0222f260;

void func_ov109_022253e0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x98);
    if ((0x20 & temp_r1) || (0x10 & temp_r1)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f260));
        return;
    }
    if (temp_r1 & 0x80) {
        if (func_020a74f0((s32) (arg0 + 0x34)) != 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f258));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f250));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f248));
}
