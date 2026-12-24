/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov109_022260bc();     /* extern */
M2C_UNK func_ov109_0222bf90();     /* extern */
extern M2C_UNK data_ov109_0222ec38;

void func_ov109_0222bf50(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x1BC) == 0) {
        func_ov109_022260bc(sp0, arg0 + 0x1C);
        func_ov109_0222bf90(arg0 + 0x188, sp0);
        func_02016c68(sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ec38));
    }
}
