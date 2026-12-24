/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020ac82c();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov109_022260bc();     /* extern */
extern M2C_UNK data_ov109_0222ed68;
extern M2C_UNK data_ov109_0222ed70;

void func_ov109_0222ba40(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x134);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_ov109_022260bc(sp0, arg0 + 0x1C);
            func_020ac82c(sp0, 4, 0);
            func_02016c68(sp0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ed70));
            return;
        case 1:
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ed68));
            return;
    }
}
