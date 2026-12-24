/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov090_02223f14();
void func_ov090_02224c50();
void func_020af480();
extern M2C_UNK data_ov090_02227a30;

void func_ov090_02224b88(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB70) = (s32) (func_ov090_02223f14() + 0x5A);
    M2C_FIELD(arg0, s32 *, 0xB60) = (s32) (M2C_FIELD(arg0, s32 *, 0xB60) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB60) < 0) {
        M2C_FIELD(arg0, s32 *, 0xB60) = 0;
    }
    func_ov090_02224c50((s32) arg0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0xB64) >= 1) && (M2C_FIELD(arg0, s32 *, 0xB74) == 3)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov090_02227a30));
    }
}
