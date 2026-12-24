/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
s32 func_020a74f0();
extern M2C_UNK data_ov103_0222e048;
extern M2C_UNK data_ov103_0222e118;
extern M2C_UNK data_ov103_0222e290;
extern M2C_UNK data_ov103_0222e5c0;

void func_ov103_022263a8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x98);
    if ((0x20 & temp_r1) || (0x10 & temp_r1)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov103_0222e048));
        return;
    }
    if (temp_r1 & 0x80) {
        if (func_020a74f0((s32) (arg0 + 0x34)) != 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov103_0222e290));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov103_0222e5c0));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov103_0222e118));
}
