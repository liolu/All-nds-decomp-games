/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020abc80();
void func_02016c80();
extern M2C_UNK data_ov109_0222f140;
extern M2C_UNK data_ov109_0222f148;

void func_ov109_02225f20(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_r2 + 1);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f148));
        return;
    }
    func_020abc80((s32) (arg0 + 0x1C), 0);
    func_02016c80((s32) (arg0 + 0x34));
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f140));
}
