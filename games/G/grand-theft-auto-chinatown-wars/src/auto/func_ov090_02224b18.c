/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a297c();                   /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov090_02223f14();                          /* extern */
M2C_UNK func_ov090_02224c50();                /* extern */
extern M2C_UNK data_ov090_02227a38;

void func_ov090_02224b18(void *arg0) {
    s32 sp0[2];

    func_020a297c(sp0);
    M2C_FIELD(arg0, s32 *, 0xB70) = (s32) (func_ov090_02223f14() + 0x5A);
    M2C_FIELD(arg0, s32 *, 0xB60) = (s32) (M2C_FIELD(arg0, s32 *, 0xB60) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB60) < 0) {
        M2C_FIELD(arg0, s32 *, 0xB60) = 0;
    }
    func_ov090_02224c50(arg0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0xB64) >= 1) && (M2C_FIELD(arg0, s32 *, 0xB74) == 3)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227a38));
    }
    func_02016c68(sp0);
}
